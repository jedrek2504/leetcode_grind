int decodings(string s) {
    int n = s.size();
    vector<unsigned int> dp(n + 1, 0); // dp[i] -> ways to decode s[:i]. Unsigned, because a prefix can have huge counts when a later "0" makes the answer 0, so they wrap around
    dp[0] = 1; // Empty prefix: one way to decode it

    // Go from the start of the string to the end
    for (int i = 1; i <= n; i++) {
        // Option 1: Take the last digit as is - valid if not "0"
        if (s[i - 1] != '0') {
            dp[i] += dp[i - 1];
        }

        // Option 2: Take the last two digits - valid if fits in <10,26>
        // Valid only if we have two items in cache
        if (i >= 2) {
            int two_digits = stoi(s.substr(i - 2, 2));
            if (10 <= two_digits && two_digits <= 26) {
                dp[i] += dp[i - 2];
            }
        }
    }

    return (int)dp[n]; // dp[i] = dp[i - 1] + dp[i - 2]
}
