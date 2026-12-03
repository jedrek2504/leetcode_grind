class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int goal = n - 1; // The goal is the last position in the arr

        // Start from the last position
        for (int i = n - 1; i >= 0; i--) {
            // If we can reach the goal - our current position and max jump distance is larger than current goal
            if (i + nums[i] >= goal) {
                goal = i; // Switch the goal pointer
            }
        }

        return goal == 0; // Return True only if goal position reached the beginning of the arr
    }
};
