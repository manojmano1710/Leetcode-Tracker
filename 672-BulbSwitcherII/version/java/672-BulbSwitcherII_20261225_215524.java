// Last updated: 25/12/2026, 21:55:24
1class Solution {
2    public int flipLights(int n, int m) {
3        if (m == 0 || n == 0) return 1;
4        if (n == 1) return 2;
5        if (n == 2) return m == 1 ? 3 : 4;
6        if (m == 1) return 4;
7        return m == 2 ? 7 : 8;
8    }
9}