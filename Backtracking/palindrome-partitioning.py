class Solution:
    def partition(self, s: str) -> list[list[str]]:
        res = []
        subset = []
        n = len(s)

        def is_palindrome(start: int, end: int) -> bool:
            l = start
            r = end
            while l < r:
                if s[l] != s[r]:
                    return False
                l += 1
                r -= 1
            return True

        def backtrack(start: int) -> None:
            if start == n:
                res.append(subset.copy())
                return
            for end in range(start, n):
                if is_palindrome(start, end):
                    subset.append(s[start : end + 1])
                    backtrack(end + 1)
                    subset.pop()

        backtrack(0)
        return res
