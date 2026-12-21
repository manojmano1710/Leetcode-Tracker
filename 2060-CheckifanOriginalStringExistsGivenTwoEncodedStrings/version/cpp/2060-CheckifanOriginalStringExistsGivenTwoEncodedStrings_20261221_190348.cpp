// Last updated: 21/12/2026, 19:03:48
1class Solution {
2public:
3    bool possiblyEquals(string s1, string s2) {
4        vector failed(s1.size() + 1, vector<bitset<2000>>(s2.size() + 1));  // states that lead nowhere
5
6        auto anyNumber = [](const string& s, int i, auto&& next) {  // tries every number that starts at i
7            for (int v = 0; isdigit(s[i]);) {
8                v = v * 10 + s[i++] - '0';
9                if (next(i, v))
10                    return true;
11            }
12            return false;
13        };
14
15        // d > 0: s1 is ahead by d unknown letters, d < 0: s2 is; a string ends with '\0', which is not a digit
16        function<bool(int, int, int)> solve = [&](int i, int j, int d) -> bool {
17            if (!s1[i] && !s2[j])
18                return d == 0;
19            if (failed[i][j][d + 1000])
20                return false;
21            failed[i][j][d + 1000] = true;  // a success ends the whole search, so only failures are met again
22
23            if (isdigit(s1[i]))
24                return anyNumber(s1, i, [&](int k, int v) { return solve(k, j, d + v); });
25            if (isdigit(s2[j]))
26                return anyNumber(s2, j, [&](int k, int v) { return solve(i, k, d - v); });
27            if (d < 0)
28                return s1[i] && solve(i + 1, j, d + 1);  // a letter of s1 fills an unknown of s2
29            if (d > 0)
30                return s2[j] && solve(i, j + 1, d - 1);
31            return s1[i] == s2[j] && solve(i + 1, j + 1, 0);  // two known letters meet
32        };
33
34        return solve(0, 0, 0);
35    }
36};