// Last updated: 11/12/2026, 21:31:49
1class Solution {
2public:
3    bool canMakeSubsequence(string s, string t) { 
4        int i=0,j=0, m=s.size();
5        for(auto c:t){
6            if(s[i]==c) i++;
7            i=max(i,j+1);
8            if(s[j]==c)  j++;
9            if(i==m || j==m ) return true;
10        }
11        return false;
12    }
13};