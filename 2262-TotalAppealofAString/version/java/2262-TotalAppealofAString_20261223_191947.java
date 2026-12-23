// Last updated: 23/12/2026, 19:19:47
1class Solution {
2    public long appealSum(String s) {
3        int[] last = new int[26];
4        Arrays.fill(last, -1);
5
6        int n = s.length();
7        long ans = 0;
8        for (int i = 0; i < n; i++) {
9            int c = s.charAt(i) - 'a';
10            long starts = i - last[c];
11            long ends = n - i;
12            ans += starts * ends;
13            last[c] = i;
14        }
15
16        return ans;
17    }
18}