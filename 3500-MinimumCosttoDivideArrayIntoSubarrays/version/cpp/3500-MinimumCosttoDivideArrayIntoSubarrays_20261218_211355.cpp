// Last updated: 18/12/2026, 21:13:55
1#include <algorithm>
2#include <climits>
3#include <vector>
4using namespace std;
5
6class Solution {
7public:
8    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
9        int n = nums.size();
10        vector<long long> P(n + 1), C(n + 1);
11
12        for (int i = 0; i < n; ++i) {
13            P[i + 1] = P[i] + nums[i];
14            C[i + 1] = C[i] + cost[i];
15        }
16
17        vector<long long> dp(n + 1, LLONG_MAX);
18        dp[0] = 0;
19
20        for (int l = 0; l < n; ++l) {
21            long long base = dp[l] + k * (C[n] - C[l]);
22            for (int r = l + 1; r <= n; ++r) {
23                long long candidate = base + P[r] * (C[r] - C[l]);
24                dp[r] = min(dp[r], candidate);
25            }
26        }
27
28        return dp[n];
29    }
30};