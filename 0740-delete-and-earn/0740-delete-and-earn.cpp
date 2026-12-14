class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {

        int maxNum = 0;

        // Find the largest number
        for(int x : nums) {
            maxNum = max(maxNum, x);
        }

        // Store total points for each number
        vector<int> points(maxNum + 1, 0);

        for(int x : nums) {
            points[x] += x;
        }

        // House Robber DP
        vector<int> dp(maxNum + 1, 0);

        dp[0] = points[0];

        if(maxNum >= 1)
            dp[1] = max(points[0], points[1]);

        for(int i = 2; i <= maxNum; i++) {

            int take = points[i] + dp[i-2];

            int skip = dp[i-1];

            dp[i] = max(take, skip);
        }

        return dp[maxNum];
    }
};