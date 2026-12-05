// Last updated: 05/12/2026, 18:34:22
1class Solution {
2    // the two neighbours of every letter
3    private static final String[] NEAR = new String[128];
4    static {
5        for (int i = 0; i < 26; i++)
6            NEAR['a' + i] = "" + (char) ('a' + (i + 25) % 26) + (char) ('a' + (i + 1) % 26);
7    }
8
9    public String resultingString(String s) {
10        StringBuilder stack = new StringBuilder(" ");
11        for (char ch : s.toCharArray())
12            if (NEAR[ch].indexOf(stack.charAt(stack.length() - 1)) >= 0)
13                stack.setLength(stack.length() - 1);
14            else
15                stack.append(ch);
16        return stack.substring(1);
17    }
18}