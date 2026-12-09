class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int ROWS = matrix.size();
        int COLS = matrix[0].size();
        vector<vector<int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        vector<vector<int>> memo(ROWS, vector<int>(COLS, 0));
        int res = 0;

        // Given a cell find LIP from this cell
        function<int(int, int)> dfs = [&](int r, int c) -> int {
            // If a result is memoized
            if (memo[r][c]) {
                return memo[r][c]; // Return early
            }

            int best = 1; // LIP of itself is 1

            for (auto& d : dirs) {
                int row = r + d[0], col = c + d[1];

                if (row < 0 || row >= ROWS || col < 0 || col >= COLS || matrix[row][col] <= matrix[r][c]) {
                    continue;
                }

                best = max(best, 1 + dfs(row, col));
            }

            memo[r][c] = best; // Memoize the best LIP for curr cell
            return best;
        };

        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLS; c++) {
                res = max(res, dfs(r, c)); // Call dfs and maximize LIP result
            }
        }

        return res;
    }
};
