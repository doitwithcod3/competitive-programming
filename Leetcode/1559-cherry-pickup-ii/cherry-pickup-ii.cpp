class Solution {
public:

    inline bool inrange(int &pos, vector<vector<int>>& grid) {
        return 0 <= pos && pos < grid[0].size();
    }

    inline int getvalue(int row, int left, int right, vector<vector<int>>& grid) {
        if (left == right) return grid[row][left];
        return grid[row][left] + grid[row][right];
    }

    int dfs(int row, int left, int right, vector<vector<int>>& grid, vector<vector<vector<int>>> &dp) {
        if (row == grid.size()) return 0;
        if (!inrange(left, grid) || !inrange(right, grid)) return 0;
        if (dp[row][left][right] != -1) return dp[row][left][right];

        int ans = 0;
        int value = getvalue(row, left, right, grid); 

        ans = max(ans, dfs(row + 1, left - 1, right - 1, grid, dp));
        ans = max(ans, dfs(row + 1, left - 1, right, grid, dp));
        ans = max(ans, dfs(row + 1, left - 1, right + 1, grid, dp));
        ans = max(ans, dfs(row + 1, left, right - 1, grid, dp));
        ans = max(ans, dfs(row + 1, left, right, grid, dp));
        ans = max(ans, dfs(row + 1, left, right + 1, grid, dp));
        ans = max(ans, dfs(row + 1, left + 1, right - 1, grid, dp));
        ans = max(ans, dfs(row + 1, left + 1, right, grid, dp));
        ans = max(ans, dfs(row + 1, left + 1, right + 1, grid, dp));
        
        return dp[row][left][right] = ans + value;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>> (m + 1, vector<int> (m + 1, -1)));
        return dfs(0, 0, m - 1, grid, dp);
    }
};