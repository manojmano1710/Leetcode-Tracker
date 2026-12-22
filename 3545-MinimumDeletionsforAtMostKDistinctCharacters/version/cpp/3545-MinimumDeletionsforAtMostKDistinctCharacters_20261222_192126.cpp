// Last updated: 22/12/2026, 19:21:26
1class Solution {
2public:
3    int minDeletion(string s, int k) {
4        vector<int> freq(26, 0);
5        for (char ch : s) freq[ch - 'a']++;
6
7        vector<int> f;
8        for (int x : freq)
9            if (x > 0) f.push_back(x);
10
11        sort(f.begin(), f.end());
12
13        int remove = max(0, (int)f.size() - k);
14        int ans = 0;
15        for (int i = 0; i < remove; i++) ans += f[i];
16
17        return ans;
18    }
19};