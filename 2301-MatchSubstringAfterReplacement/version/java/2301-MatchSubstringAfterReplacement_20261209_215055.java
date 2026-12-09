// Last updated: 09/12/2026, 21:50:55
1class Solution {
2    public boolean matchReplacement(String s, String sub, char[][] mappings) {
3        Map<Character, Set<Character>> allowed = new HashMap<>();
4
5        for (char[] mapping : mappings) {
6            allowed.computeIfAbsent(mapping[0], k -> new HashSet<>())
7                   .add(mapping[1]);
8        }
9
10        int n = s.length();
11        int m = sub.length();
12
13        for (int start = 0; start <= n - m; start++) {
14            boolean valid = true;
15
16            for (int j = 0; j < m; j++) {
17                char c = sub.charAt(j);
18                char actual = s.charAt(start + j);
19
20                if (actual != c &&
21                    (!allowed.containsKey(c) ||
22                     !allowed.get(c).contains(actual))) {
23                    valid = false;
24                    break;
25                }
26            }
27
28            if (valid) {
29                return true;
30            }
31        }
32
33        return false;
34    }
35}