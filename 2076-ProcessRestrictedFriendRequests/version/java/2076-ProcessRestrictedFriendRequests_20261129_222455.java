// Last updated: 29/11/2026, 22:24:55
1class Solution {
2    private int[] parent;
3
4    private int find(int i) {
5        while (parent[i] != i) i = parent[i] = parent[parent[i]];
6        return i;
7    }
8
9    public boolean[] friendRequests(int n, int[][] restrictions, int[][] requests) {
10        parent = IntStream.range(0, n).toArray();
11
12        BitSet[] friends = new BitSet[n], banned = new BitSet[n];
13        for (int i = 0; i < n; i++) {
14            friends[i] = new BitSet(n);  // friends[b]: the group of leader b, bit i is person i
15            friends[i].set(i);
16            banned[i] = new BitSet(n);  // banned[b]: everyone that group cannot take in
17        }
18        for (int[] restriction : restrictions) {
19            int x = restriction[0], y = restriction[1];
20            banned[x].set(y);
21            banned[y].set(x);
22        }
23
24        boolean[] result = new boolean[requests.length];
25        for (int j = 0; j < requests.length; j++) {
26            int u = find(requests[j][0]), v = find(requests[j][1]);
27            boolean ok = !friends[u].intersects(banned[v]);  // nobody in one group is banned for the other
28            if (ok) {
29                parent[v] = u;  // the two groups join
30                friends[u].or(friends[v]);
31                banned[u].or(banned[v]);
32            }
33            result[j] = ok;
34        }
35        return result;
36    }
37}