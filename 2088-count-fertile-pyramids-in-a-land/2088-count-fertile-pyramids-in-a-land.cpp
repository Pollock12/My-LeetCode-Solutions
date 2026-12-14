class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int row = grid.size(), col = grid[0].size();
        long long int ans = 0;
        vector<vector<int>> dp(row, vector<int>(col, 0));
        for (int i = row - 1; i >= 0; i--) {
            for (int j = 0; j < col; j++) {
                if (grid[i][j] == 0)
                    continue;
                if (i == row - 1 || j == 0 || j == col - 1) {
                    dp[i][j] = 1;
                    continue;
                }
                dp[i][j] =
                    min({dp[i + 1][j - 1], dp[i + 1][j], dp[i + 1][j + 1]}) + 1;
                ans += dp[i][j] - 1;
            }
        }

        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                if (grid[i][j] == 0)
                    continue;
                if (i == 0 || j == 0 || j == col - 1) {
                    dp[i][j] = 1;
                    continue;
                }
                dp[i][j] =
                    min({dp[i - 1][j - 1], dp[i - 1][j], dp[i - 1][j + 1]}) + 1;
                ans += dp[i][j] - 1;
            }
        }
        return ans;
    }
};