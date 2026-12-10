class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        // Initially the longest subarr of just one element is 1
        vector<int> left(n, 1);
        vector<int> right(n, 1);

        // 1. populate left and right arr
        for (int i = 1; i < n; i++) {
            if (nums[i - 1] <= nums[i]) {
                left[i] = left[i - 1] + 1;
            }
        }

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int maxLength = -1;

        // 2. Iterate through each num and simulate replacing it
        for (int i = 0; i < n; i++) {
            int best = 1; // Reset each iter, cannot be less than 1

            // Options:
            // 1. Left exists - simulate appending to the end
            if (i > 0) {
                best = max(best, left[i - 1] + 1);
            }
            // 2. Right exists - simulate appending to the front
            if (i < n - 1) {
                best = max(best, right[i + 1] + 1);
            }
            // 3. Both exist and if right val is not smaller than prev val
            if ((0 < i && i < n - 1) && nums[i - 1] <= nums[i + 1]) {
                best = max(best, left[i - 1] + 1 + right[i + 1]);
            }

            maxLength = max(maxLength, best);
        }

        return maxLength;
    }
};
