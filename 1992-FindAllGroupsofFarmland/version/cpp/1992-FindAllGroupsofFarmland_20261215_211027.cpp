// Last updated: 15/12/2026, 21:10:27
1class Solution {
2public:
3    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
4        vector<vector<bool>> visited(land.size(), vector<bool>(land[0].size(), false));
5        vector<vector<int>> ans;
6        int m = land.size(), n = land[0].size();
7
8        for (int i = 0; i < m; i++){
9            for (int j = 0; j < n; j++){
10                if (land[i][j] && !visited[i][j]){
11                    int x = i, y = j;
12
13                    for (x = i; x < m && land[x][j]; x++){
14                        for (y = j; y < n && land[x][y]; y++){
15                            visited[x][y] = true;
16                        }
17                    }
18
19                    ans.push_back({i, j, x-1, y-1});
20                    j = y;
21                }
22            }
23        }
24        return ans;
25    }
26};