class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int flips = k;
        int n = nums.size();
        int l = 0, r = 0;
        int best = 0;

        // Iterate
        while (r < n) {
            // If we encounter a 0
            if (nums[r] == 0) {
                // See if we have flips available:

                while (flips <= 0) {
                    // If we don't, shrink the window until we free a flip
                    if (nums[l] == 0) {
                        flips++;
                    }
                    l++;
                }

                flips--; // Flip a val - decrement available flips
            }

            r++; // Extend a window

            best = max(best, (r - 1) - l + 1); // Maximum window size achieved is our answer
        }

        return best;
    }
};
