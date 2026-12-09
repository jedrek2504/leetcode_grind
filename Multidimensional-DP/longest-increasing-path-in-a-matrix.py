class Solution:
    def longestIncreasingPath(self, matrix: list[list[int]]) -> int:
        ROWS = len(matrix)
        COLS = len(matrix[0])
        dirs = [[1, 0], [-1, 0], [0, 1], [0, -1]]
        memo = [[0] * COLS for _ in range(ROWS)]
        res = 0

        # Given a cell find LIP from this cell
        def dfs(r: int, c: int) -> int:
            # If a result is memoized
            if memo[r][c]:
                return memo[r][c]  # Return early

            best = 1  # LIP of itself is 1

            for dr, dc in dirs:
                row, col = r + dr, c + dc

                if (
                    not (0 <= row < ROWS)
                    or not (0 <= col < COLS)
                    or matrix[row][col] <= matrix[r][c]
                ):
                    continue

                best = max(best, 1 + dfs(row, col))

            memo[r][c] = best  # Memoize the best LIP for curr cell
            return best

        for r in range(ROWS):
            for c in range(COLS):
                res = max(res, dfs(r, c))  # Call dfs and maximize LIP result

        return res
