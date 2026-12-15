class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int row = land.size();
        int col = land[0].size();
        vector<vector<int>> ans;
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                if (land[i][j] == 1) {
                    if (i > 0 && land[i - 1][j] == 1)
                        continue;
                    if (j > 0 && land[i][j - 1] == 1)
                        continue;
                    int r = i, c = j;
                    while (r + 1 < row && land[r + 1][j] == 1) {
                        r++;
                    }
                    while (c + 1 < col && land[r][c + 1] == 1) {
                        c++;
                    }
                    ans.push_back({i, j, r, c});
                }
            }
        }
        return ans;
    }
};