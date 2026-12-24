// Last updated: 24/12/2026, 21:54:28
1class Solution {
2public:
3    int bulbSwitch(int n) {
4        int res = 0;
5        for(int i = 1;i <= n;++i){
6            int r = static_cast<int>(sqrt(i));
7            if(r * r == i){
8                res++;
9            }
10        }
11        return res;
12    }
13};