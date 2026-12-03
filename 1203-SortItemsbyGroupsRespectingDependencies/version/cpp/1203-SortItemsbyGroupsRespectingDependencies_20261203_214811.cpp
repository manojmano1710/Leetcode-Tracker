// Last updated: 03/12/2026, 21:48:11
1class Solution {
2public:
3    // Kahn's Algorithm: BFS-based Topological Sort
4    vector<int> kahn(int V, vector<vector<int>> &adj)
5    {
6        vector<int> res;
7
8        vector<int> indegree(V, 0);
9
10        // Calculate indegree of every node
11        for(int i = 0; i < V; i++)
12        {
13            for(auto &id : adj[i])
14            {
15                indegree[id]++;
16            }
17        }
18
19        queue<int> q;
20
21        // Initially push all nodes having indegree 0
22        for(int i = 0; i < V; i++)
23        {
24            if(indegree[i] == 0)
25                q.push(i);
26        }
27
28        while(!q.empty())
29        {
30            int u = q.front();
31            res.push_back(u);
32            q.pop();
33
34            for(int &v : adj[u])
35            {
36                indegree[v]--;
37
38                if(indegree[v] == 0)
39                    q.push(v);
40            }
41        }
42
43        return res;
44    }
45
46    vector<int> sortItems(
47        int n,
48        int m,
49        vector<int>& group,
50        vector<vector<int>>& beforeItems
51    ) {
52
53        // Step 1: Assign unique groups to ungrouped items
54        int totalGroups = m;
55
56        for(int i = 0; i < n; i++)
57        {
58            if(group[i] == -1)
59                group[i] = totalGroups++;
60        }
61
62        // Step 2: Create two separate graphs
63        vector<vector<int>> itemGraph(n);
64        vector<vector<int>> groupGraph(totalGroups);
65
66        for(int i = 0; i < n; i++)
67        {
68            for(int prev : beforeItems[i])
69            {
70                if(group[i] == group[prev])
71                {
72                    // Same group: dependency between items
73                    itemGraph[prev].push_back(i);
74                }
75                else
76                {
77                    // Different groups: dependency between groups
78                    groupGraph[group[prev]].push_back(group[i]);
79                }
80            }
81        }
82
83        // Step 3: Topologically sort groups
84        vector<int> groupOrder = kahn(totalGroups, groupGraph);
85
86        if(totalGroups != groupOrder.size())
87            return {};
88
89        // Step 4: Topologically sort individual items
90        vector<int> itemOrder = kahn(n, itemGraph);
91
92        if(n != itemOrder.size())
93            return {};
94
95        // Step 5: Collect topologically sorted items by group
96        vector<vector<int>> itemsByGroup(totalGroups);
97
98        for(int i = 0; i < n; i++)
99        {
100            itemsByGroup[group[itemOrder[i]]].push_back(itemOrder[i]);
101        }
102
103        // Step 6: Construct answer using group ordering
104        vector<int> res(n);
105
106        int x = 0;
107
108        for(int i = 0; i < totalGroups; i++)
109        {
110            for(auto &e : itemsByGroup[groupOrder[i]])
111            {
112                res[x++] = e;
113            }
114        }
115
116        return res;
117    }
118};