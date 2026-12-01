// Last updated: 01/12/2026, 21:46:10
1
2class Solution {
3public:
4    long long lcm(long long a, long long b) {
5        return (a / gcd(a, b)) * b;
6    }
7
8    long long gcd(long long a, long long b) {
9        return b == 0 ? a : gcd(b, a % b);
10    }
11
12    int nthUglyNumber(int n, int a, int b, int c) {
13        long long ab = lcm(a, b);
14        long long bc = lcm(b, c);
15        long long ac = lcm(a, c);
16        long long abc = lcm(ab, c);
17
18        long long low = 1, high = 2e9;
19
20        while (low < high) {
21            long long mid = low + (high - low) / 2;
22
23            long long count = mid / a + mid / b + mid / c
24                            - mid / ab - mid / bc - mid / ac
25                            + mid / abc;
26
27            if (count < n)
28                low = mid + 1;
29            else
30                high = mid;
31        }
32
33        return low;
34    }
35};