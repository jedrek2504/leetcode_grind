def decodings(s: str) -> int:
    n = len(s)
    dp = [0] * (n + 1)  # dp[i] -> ways to decode s[:i]
    dp[0] = 1  # Empty prefix: one way to decode it

    # Go from the start of the string to the end
    for i in range(1, n + 1):
        # Option 1: Take the last digit as is - valid if not "0"
        if s[i - 1] != "0":
            dp[i] += dp[i - 1]

        # Option 2: Take the last two digits - valid if fits in <10,26>
        # Valid only if we have two items in cache
        if i >= 2:
            two_digits = int(s[i - 2 : i])
            if 10 <= two_digits <= 26:
                dp[i] += dp[i - 2]

    return dp[n]  # dp[i] = dp[i - 1] + dp[i - 2]
