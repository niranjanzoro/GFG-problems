class Solution {
public:
    int res = 0, n, mod = 1e9 + 7;
    int dp[127][127][307];
    int rec(int i, int j, int pathsum, vector<vector<int>>& grid) {
        if (i >= n || j >= n)
            return 0;
        if (i == n - 1 && j == i) {
            res = max(res, pathsum + grid[i][j]);
            return 1;
        }
        if (dp[i][j][pathsum] != -1)
            return dp[i][j][pathsum];
        int ans = 0;
        if (grid[i][j] == 1 || grid[i][j] == 3)
            ans = (ans + rec(i, j + 1, grid[i][j] + pathsum, grid)) % mod;
        if (grid[i][j] == 2 || grid[i][j] == 3)
            ans = (ans + rec(i + 1, j, grid[i][j] + pathsum, grid)) % mod;
        return dp[i][j][pathsum] = ans;
    }
    vector<int> findWays(vector<vector<int>>& grid) {
        n = grid.size();
        memset(dp, -1, sizeof(dp));
        return {rec(0, 0, 0, grid), res};
    }
};
