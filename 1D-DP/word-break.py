class Solution:
    def wordBreak(self, s: str, wordDict: list[str]) -> bool:
        n = len(s)
        dp = [False] * (n + 1)  # dp[i] -> can s[i:] be segmented
        dp[n] = True  # Base case: Empty suffix can be segmented
        # Optimisation: a slice can't be longer than the longest word
        max_window_len = max(len(w) for w in wordDict)
        wordSet = set(wordDict)  # HashSet for O(1) lookup

        # Go bottom up starting from the last character
        for i in range(n - 1, -1, -1):
            # Iterate only through the max window size
            for end in range(i + 1, min(n + 1, i + max_window_len + 1)):
                # s[i:end] is our substring
                if s[i:end] in wordSet and dp[end]:
                    dp[i] = True
                    break  # We need only one valid solution so we can break

        return dp[0]  # See if the whole string can be segmented
