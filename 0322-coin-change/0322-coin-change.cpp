
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {

        // Create DP array
        // Initially, all amounts are impossible
        vector<int> dp(amount + 1, 1e9);

        // Base case: 0 amount needs 0 coins
        dp[0] = 0;

        // Calculate minimum coins for every amount
        for (int i = 1; i <= amount; i++) {

            // Try every available coin
            for (int j = 0; j < coins.size(); j++) {

                // Check if coin can be used
                if (coins[j] <= i) {

                    // Find minimum number of coins
                    dp[i] = min(dp[i],
                                1 + dp[i - coins[j]]);
                }
            }
        }

        // If amount cannot be formed
        if (dp[amount] == 1e9)
            return -1;

        return dp[amount];
    }
};
