class Solution:
    # T = O(N)
    # S = O(1)
    def longestOnes(self, nums: list[int], k: int) -> int:
        flips = k
        n = len(nums)
        l = r = 0
        best = 0

        # Iterate
        while r < n:
            # If we encounter a 0
            if nums[r] == 0:
                # See if we have flips available:

                while flips <= 0:
                    # If we don't, shrink the window until we free a flip
                    if nums[l] == 0:
                        flips += 1
                    l += 1

                flips -= 1  # Flip a val - decrement available flips

            r += 1  # Extend a window

            best = max(
                best, (r - 1) - l + 1
            )  # Maximum window size achieved is our answer

        return best
