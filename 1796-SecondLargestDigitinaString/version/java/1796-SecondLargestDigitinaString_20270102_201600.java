// Last updated: 02/01/2027, 20:16:00
1class Solution {
2    public int secondHighest(String s) {
3        int first = -1, second = -1;
4        for (char c : s.toCharArray()) {
5            if (c >= '0' && c <= '9') {
6                int d = c - '0';
7                if (d > first) {
8                    second = first;
9                    first = d;
10                } else if (d < first && d > second) {
11                    second = d;
12                }
13            }
14        }
15        return second;
16    }
17}