class Solution:
    def lengthOfLIS(self, nums: list[int]) -> int:
        n = len(nums)
        dp = [1] * n  # dp[i] - whats the longest chain to reach the end?

        # Bottom-up
        for i in range(n - 1, -1, -1):
            # For each i go through every value starting from i + 1
            for j in range(i + 1, n):
                # If we encounter a number that is strictly greater than the one that i points to
                if nums[i] < nums[j]:
                    dp[i] = max(dp[i], 1 + dp[j])  # dp[i] = 1 + dp[j] ; maximize it

        return max(dp)  # Return the biggest chain we were able to create
