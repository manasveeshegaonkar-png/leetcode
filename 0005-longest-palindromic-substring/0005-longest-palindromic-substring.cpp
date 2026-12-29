class Solution {
public:
    string longestPalindrome(string s) {

        int n = s.size();

        // Create DP table
        vector<vector<bool>> dp(n, vector<bool>(n, false));

        int start = 0;
        int maxLen = 1;

        // Every single character is a palindrome
        for(int i = 0; i < n; i++) {
            dp[i][i] = true;
        }

        // Check substring lengths from 2 to n
        for(int len = 2; len <= n; len++) {

            for(int i = 0; i <= n - len; i++) {

                int j = i + len - 1;

                // Check first and last characters
                if(s[i] == s[j]) {

                    // Length 2: both characters are equal
                    if(len == 2) {
                        dp[i][j] = true;
                    }

                    // Check inner substring
                    else {
                        dp[i][j] = dp[i+1][j-1];
                    }
                }

                // Update longest palindrome
                if(dp[i][j] == true && len > maxLen) {
                    maxLen = len;
                    start = i;
                }
            }
        }

        return s.substr(start, maxLen);
    }
};