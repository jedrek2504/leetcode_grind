# Array with Binary search (hand-written)
class Solution:
    def maxEnvelopes(self, envelopes: list[list[int]]) -> int:
        # Same width can't be stacked - for equal widths put taller first so they can't chain
        sorted_envelopes = sorted(envelopes, key=lambda x: (x[0], -x[1]))
        arr = [sorted_envelopes[0][1]]  # Heights only

        # We are only looking at heights
        for w, h in sorted_envelopes[1:]:
            # Option 1: replace first val
            if h < arr[0]:
                arr[0] = h
            # Option 2: Extend the arr
            elif h > arr[-1]:
                arr.append(h)
            # Option 3: Binary search and replace
            else:
                l, r = 0, len(arr) - 1
                while l <= r:
                    m = (l + r) // 2
                    # Slot is on the right
                    if arr[m] < h:
                        l = m + 1
                    # Slot is on the left or m
                    else:
                        r = m - 1
                arr[l] = h  # l ends up being what we need to replace

        return len(arr)
