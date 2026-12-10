from typing import List


class Solution:
    # T = O(N)
    # S = O(N)
    def longestSubarray(self, nums: List[int]) -> int:
        n = len(nums)
        # Initially the longest subarr of just one element is 1
        left = [1] * n
        right = [1] * n

        # 1. populate left and right arr
        for i in range(1, n):
            if nums[i - 1] <= nums[i]:
                left[i] = left[i - 1] + 1

        for i in range(n - 2, -1, -1):
            if nums[i] <= nums[i + 1]:
                right[i] = right[i + 1] + 1

        max_length = -1

        # 2. Iterate through each num and simulate replacing it
        for i in range(n):
            best = 1  # Reset each iter, cannot be less than 1

            # Options:
            # 1. Left exists - simulate appending to the end
            if i > 0:
                best = max(best, left[i - 1] + 1)
            # 2. Right exists - simulate appending to the front
            if i < n - 1:
                best = max(best, right[i + 1] + 1)
            # 3. Both exist and if right val is not smaller than prev val
            if (0 < i < n - 1) and nums[i - 1] <= nums[i + 1]:
                best = max(best, left[i - 1] + 1 + right[i + 1])

            max_length = max(max_length, best)

        return max_length
