class Solution {
public:

    // Recursive function with memoization
    int solve(vector<vector<int>>& grid, int i, int j,
              vector<vector<int>>& dp) {

        // Base case: reached the starting cell
        if (i == 0 && j == 0) {
            return grid[0][0];
        }

        // If outside the grid, return a very large value
        if (i < 0 || j < 0) {
            return 1e9;
        }

        // If the answer is already calculated, return it
        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        // Calculate minimum cost from above
        int up = solve(grid, i - 1, j, dp);

        // Calculate minimum cost from the left
        int left = solve(grid, i, j - 1, dp);

        // Store current cell value + minimum previous cost
        dp[i][j] = grid[i][j] + min(up, left);

        // Return the stored answer
        return dp[i][j];
    }

    int minPathSum(vector<vector<int>>& grid) {

        // Find the number of rows
        int m = grid.size();

        // Find the number of columns
        int n = grid[0].size();

        // Create a DP matrix initialized with -1
        vector<vector<int>> dp(m, vector<int>(n, -1));

        // Start from the destination
        return solve(grid, m - 1, n - 1, dp);
    }
};