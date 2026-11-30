class Solution:
    def uniquePathsWithObstacles(self, grid: list[list[int]]) -> int:
        ROWS = len(grid)
        COLS = len(grid[0])
        row = [0] * COLS  # Row which we will modify starting from the bottom
        row[COLS - 1] = 1  # Destination is equal to 1

        # Go through the entire grid right to left
        for r in reversed(range(ROWS)):
            for c in reversed(range(COLS)):
                # If obstacle is detected
                if grid[r][c]:
                    row[c] = 0  # No path from there
                # If we are in bounds (we access c + 1)
                elif c < COLS - 1:
                    row[c] = row[c] + row[c + 1]  # Sum neighbours paths

        return row[0]  # Whatever is at first position is correct
