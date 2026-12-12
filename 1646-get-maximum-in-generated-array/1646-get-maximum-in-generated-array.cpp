class Solution {
public:
    int getMaximumGenerated(int n) {

        // If n is 0, return 0
        if(n == 0)
            return 0;

        // Create array
        vector<int> nums(n + 1, 0);

        // Base cases
        nums[0] = 0;
        nums[1] = 1;

        int maxi = 1;

        // Generate remaining elements
        for(int i = 2; i <= n; i++) {

            if(i % 2 == 0) {

                nums[i] = nums[i / 2];

            }
            else {

                nums[i] = nums[i / 2] + nums[i / 2 + 1];

            }

            // Update maximum
            maxi = max(maxi, nums[i]);
        }

        return maxi;
    }
};