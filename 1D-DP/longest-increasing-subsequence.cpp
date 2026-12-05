class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 1); // dp[i] - whats the longest chain to reach the end?

        // Bottom-up
        for (int i = n - 1; i >= 0; i--) {
            // For each i go through every value starting from i + 1
            for (int j = i + 1; j < n; j++) {
                // If we encounter a number that is strictly greater than the one that i points to
                if (nums[i] < nums[j]) {
                    dp[i] = max(dp[i], 1 + dp[j]); // dp[i] = 1 + dp[j] ; maximize it
                }
            }
        }

        return *max_element(dp.begin(), dp.end()); // Return the biggest chain we were able to create
    }
};
