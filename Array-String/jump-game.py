class Solution:
    def canJump(self, nums: list[int]) -> bool:
        n = len(nums)
        goal = n - 1  # The goal is the last position in the arr

        # Start from the last position
        for i in range(n - 1, -1, -1):
            # If we can reach the goal - our current position and max jump distance is larger than current goal
            if i + nums[i] >= goal:
                goal = i  # Switch the goal pointer

        return (
            goal == 0
        )  # Return True only if goal position reached the beginning of the arr
