// Last updated: 13/12/2026, 18:34:42
1class Solution {
2    public String replaceDigits(String s) {
3        char[] a = s.toCharArray();
4        for (int i = 1; i < a.length; i += 2)
5            a[i] = (char) (a[i] + a[i - 1] - '0');
6        return new String(a);
7    }
8}