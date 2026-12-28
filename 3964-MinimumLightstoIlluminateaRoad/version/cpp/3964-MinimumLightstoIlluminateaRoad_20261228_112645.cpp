// Last updated: 28/12/2026, 11:26:45
1constexpr int N=1e5;
2int sweep[N+1]; 
3class Solution {
4public:
5    int minLights(vector<int>& lights) {
6        const int n=lights.size();
7        for(int i=0; i<n; i++){
8            const int x=lights[i];
9            if (x==0) continue;
10            const int l=max(0, i-x), r=min(n-1, i+x);
11            sweep[l]++;
12            sweep[r+1]--;
13        }
14        int cnt=0, ans=0;
15        for(int i=0; i<n; i++){
16            cnt+=sweep[i];
17            if (cnt==0) {
18                ans++;
19                cnt++;
20                sweep[i]++;
21                sweep[min(n, i+3)]--;
22            }
23        }
24        memset(sweep, 0, (n+1)*sizeof(int));
25        return ans;
26    }
27};