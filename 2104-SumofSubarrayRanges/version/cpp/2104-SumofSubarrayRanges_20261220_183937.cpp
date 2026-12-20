// Last updated: 20/12/2026, 18:39:37
1using ll=long long;
2int monoS[1000], top=-1;
3class Solution {
4public:
5    long long subArrayRanges(vector<int>& nums) {
6        const int n=nums.size();
7        ll ans=0;
8        top=-1;// reset
9        for(int i=0; i<=n; i++){
10            while(top>-1 && (i==n||nums[monoS[top]]<=nums[i]))
11            {
12                int m=monoS[top--];
13                int l=(top==-1)?-1: monoS[top];
14                ans+=(ll)nums[m]*(i-m)*(m-l);
15            }
16            monoS[++top]=i;
17        }
18        top=-1;
19        for(int i=0; i<=n; i++){
20            while(top>-1 && (i==n||nums[monoS[top]]>=nums[i]))
21            {
22                int m=monoS[top--];
23                int l=(top==-1)?-1: monoS[top];
24                ans-=(ll)nums[m]*(i-m)*(m-l);
25            }
26            monoS[++top]=i;
27        }
28        return ans;
29    }
30};