// Last updated: 26/12/2026, 13:07:55
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        vector<bool> on(101, false);
5        for (int b : bulbs) on[b] = !on[b];
6
7        vector<int> ans;
8        for (int i = 1; i <= 100; i++)
9            if (on[i]) ans.push_back(i);
10
11        return ans;
12    }
13};