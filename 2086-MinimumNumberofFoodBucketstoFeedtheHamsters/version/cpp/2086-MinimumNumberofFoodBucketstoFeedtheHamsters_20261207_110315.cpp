// Last updated: 07/12/2026, 11:03:15
1class Solution {
2public:
3    int minimumBuckets(string hamsters) {
4        int n = hamsters.size();
5        vector<char> s(hamsters.begin(), hamsters.end());
6        int ans = 0;
7        for (int i = 0; i < n; ++i) {
8            if (s[i] == 'H') {
9                if ((i > 0 && s[i - 1] == 'B') || (i + 1 < n && s[i + 1] == 'B')) {
10                    continue;
11                }
12                if (i + 1 < n && s[i + 1] == '.') {
13                    s[i + 1] = 'B';
14                    ++ans;
15                } else if (i > 0 && s[i - 1] == '.') {
16                    s[i - 1] = 'B';
17                    ++ans;
18                } else {
19                    return -1;
20                }
21            }
22        }
23        return ans;
24    }
25};