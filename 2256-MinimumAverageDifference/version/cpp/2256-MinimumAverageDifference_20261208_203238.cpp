// Last updated: 08/12/2026, 20:32:38
1class Solution {
2public:
3    int minimumAverageDifference(vector<int>& nums) {
4        const int n = nums.size();
5        long long right_sum = 0;
6        for (int x : nums) {
7            right_sum += x;
8        }
9
10        long long left_sum = 0;
11        long long min_diff = LLONG_MAX;
12        int best_index = 0;
13
14        for (int i = 0; i < n; ++i) {
15            left_sum += nums[i];
16            right_sum -= nums[i];
17
18            long long left_avg = left_sum / (i + 1);
19            long long right_avg = (i == n - 1) ? 0 : right_sum / (n - 1 - i);
20            long long diff = std::abs(left_avg - right_avg);
21
22            if (diff < min_diff) {
23                min_diff = diff;
24                best_index = i;
25            }
26        }
27
28        return best_index;
29    }
30};