class Solution {
public:

    int solve(int i, vector<int>& nums, vector<int>& dp) {

        if(i < 0)
            return 0;

        // Already calculated
        if(dp[i] != -1)
            return dp[i];

        // Take current house
        int take = nums[i] + solve(i-2, nums, dp);

        // Skip current house
        int skip = solve(i-1, nums, dp);

        // Store maximum answer
        dp[i] = max(take, skip);

        return dp[i];
    }

    int rob(vector<int>& nums) {

        int n = nums.size();

        vector<int> dp(n, -1);

        return solve(n-1, nums, dp);
    }
};