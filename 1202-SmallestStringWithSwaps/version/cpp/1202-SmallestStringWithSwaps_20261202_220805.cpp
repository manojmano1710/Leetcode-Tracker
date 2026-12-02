// Last updated: 02/12/2026, 22:08:05
1class Solution {
2    vector<int> parent;
3    int find(int x) {
4        while (parent[x] != x) {
5            parent[x] = parent[parent[x]];
6            x = parent[x];
7        }
8        return x;
9    }
10public:
11    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
12        int n = s.size();
13        parent.resize(n);
14        for (int i = 0; i < n; i++) parent[i] = i;
15
16        for (auto& p : pairs) {
17            int a = find(p[0]), b = find(p[1]);
18            if (a != b) parent[a] = b;
19        }
20
21        vector<priority_queue<char, vector<char>, greater<char>>> heaps(n);
22        for (int i = 0; i < n; i++) heaps[find(i)].push(s[i]);
23
24        for (int i = 0; i < n; i++) {
25            int r = find(i);
26            s[i] = heaps[r].top();
27            heaps[r].pop();
28        }
29        return s;
30    }
31};