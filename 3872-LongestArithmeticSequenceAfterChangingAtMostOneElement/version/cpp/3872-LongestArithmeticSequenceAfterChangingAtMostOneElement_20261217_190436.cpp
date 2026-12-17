// Last updated: 17/12/2026, 19:04:36
1class Solution {
2public:
3    int longestArithmetic(vector<int>& nums) {
4        int n = nums.size();
5
6        // pre[i][0]: length, pre[i][1]: common difference
7        auto pre = make_unique<array<int, 2>[]>(n);
8        auto suf = make_unique<array<int, 2>[]>(n);
9
10        pre[0] = {1, 0};
11        int ans = 1;
12
13        for (int i = 1; i < n; i++) {
14            int d = nums[i] - nums[i - 1];
15
16            if (i > 1 && pre[i - 1][1] == d) {
17                pre[i] = {pre[i - 1][0] + 1, d};
18            } else {
19                pre[i] = {2, d};
20            }
21
22            ans = max(ans, pre[i][0]);
23        }
24
25        if (ans == n) return n;
26
27        ans++;
28
29        suf[n - 1] = {1, 0};
30
31        for (int i = n - 2; i >= 0; i--) {
32            int d = nums[i + 1] - nums[i];
33
34            if (i < n - 2 && suf[i + 1][1] == d) {
35                suf[i] = {suf[i + 1][0] + 1, d};
36            } else {
37                suf[i] = {2, d};
38            }
39        }
40
41        for (int i = 1; i < n - 1; i++) {
42            int d = nums[i + 1] - nums[i - 1];
43
44            if (d % 2 != 0) continue;
45
46            int diff = d / 2;
47
48            if (pre[i - 1][1] == diff) {
49                ans = max(ans, pre[i - 1][0] + 2);
50            }
51
52            if (suf[i + 1][1] == diff) {
53                ans = max(ans, suf[i + 1][0] + 2);
54            }
55
56            if (pre[i - 1][1] == diff && suf[i + 1][1] == diff) {
57                ans = max(ans, pre[i - 1][0] + suf[i + 1][0] + 1);
58            }
59        }
60
61        return ans;
62    }
63};