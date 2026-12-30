class Solution {
public:
    int longestPalindromeSubseq(string s) {

        int n = s.length();

        // Create a 2D DP table
        vector<vector<int>> dp(n, vector<int>(n, 0));

        // Step 1: Every single character is a palindrome
        for(int i = 0; i < n; i++) {
            dp[i][i] = 1;
        }

        // Step 2: Check all possible substrings
        for(int len = 2; len <= n; len++) {

            // Starting index of substring
            for(int i = 0; i <= n - len; i++) {

                // Ending index of substring
                int j = i + len - 1;

                // Step 3: If first and last characters match
                if(s[i] == s[j]) {

                    // Include both characters
                    dp[i][j] = 2 + dp[i+1][j-1];
                }

                // Step 4: If characters don't match
                else {

                    // Skip either first or last character
                    dp[i][j] = max(dp[i+1][j], dp[i][j-1]);
                }
            }
        }

        // Step 5: Return answer for complete string
        return dp[0][n-1];
    }
};