class Solution:
    def jump(self, nums: list[int]) -> int:
        n = len(nums)
        res = 0  # No. of jumps to get to the end
        l = r = 0

        while r < n - 1:
            start = l  # Save the start of the window
            l = r + 1
            # For each index in the window
            for i in range(start, r + 1):
                r = max(
                    r, i + nums[i]
                )  # Find the farthest we can reach and set it to r
            res += 1  # Increment each time

        return res
