// Last updated: 19/12/2026, 19:19:23
1class Solution {
2public:
3    bool isPrefixString(const string& s, const vector<string>& words) {
4        size_t i = 0;
5        for (const auto& word : words) {
6            if (s.compare(i, word.size(), word) != 0) return false;
7            i += word.size();
8            if (i == s.size()) return true;
9        }
10        return false;
11    }
12};