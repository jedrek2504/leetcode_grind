class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int ROWS = grid.size();
        int COLS = grid[0].size();
        vector<unsigned int> row(COLS, 0); // Row which we will modify starting from the bottom. Unsigned, because cells that the start can't reach may hold huge counts that wrap around
        row[COLS - 1] = 1; // Destination is equal to 1

        // Go through the entire grid right to left
        for (int r = ROWS - 1; r >= 0; r--) {
            for (int c = COLS - 1; c >= 0; c--) {
                // If obstacle is detected
                if (grid[r][c]) {
                    row[c] = 0; // No path from there
                }
                // If we are in bounds (we access c + 1)
                else if (c < COLS - 1) {
                    row[c] = row[c] + row[c + 1]; // Sum neighbours paths
                }
            }
        }

        return (int)row[0]; // Whatever is at first position is correct
    }
};
