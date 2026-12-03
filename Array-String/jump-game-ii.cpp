class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int res = 0; // No. of jumps to get to the end
        int l = 0, r = 0;

        while (r < n - 1) {
            int start = l; // Save the start of the window
            int end = r; // r grows inside the loop, so remember where this window ends
            l = r + 1;
            // For each index in the window
            for (int i = start; i <= end; i++) {
                r = max(r, i + nums[i]); // Find the farthest we can reach and set it to r
            }
            res += 1; // Increment each time
        }

        return res;
    }
};
