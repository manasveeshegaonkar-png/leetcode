class Solution {
public:

    int minimumTotal(vector<vector<int>>& triangle) {

        // Find the number of rows
        int n = triangle.size();

        // Create a DP array with n columns
        vector<int> dp(n, 0);

        // Copy the last row into the DP array
        for (int j = 0; j < n; j++) {
            dp[j] = triangle[n - 1][j];
        }

        // Start moving upwards from the second-last row
        for (int i = n - 2; i >= 0; i--) {

            // Traverse every element in the current row
            for (int j = 0; j <= i; j++) {

                // Calculate the path going directly down
                int down = dp[j];

                // Calculate the path going diagonally
                int diagonal = dp[j + 1];

                // Add current value to the minimum path
                dp[j] = triangle[i][j] + min(down, diagonal);
            }
        }

        // The top element now contains the minimum path sum
        return dp[0];
    }
};