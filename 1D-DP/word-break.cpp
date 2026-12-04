class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.size();
        vector<bool> dp(n + 1, false); // dp[i] -> can s[i:] be segmented
        dp[n] = true; // Base case: Empty suffix can be segmented
        // Optimisation: a slice can't be longer than the longest word
        int max_window_len = 0;
        for (const string& w : wordDict) {
            max_window_len = max(max_window_len, (int)w.size());
        }
        unordered_set<string> wordSet(wordDict.begin(), wordDict.end()); // HashSet for O(1) lookup

        // Go bottom up starting from the last character
        for (int i = n - 1; i >= 0; i--) {
            // Iterate only through the max window size
            for (int end = i + 1; end < min(n + 1, i + max_window_len + 1); end++) {
                // s[i:end] is our substring
                if (wordSet.count(s.substr(i, end - i)) && dp[end]) {
                    dp[i] = true;
                    break; // We need only one valid solution so we can break
                }
            }
        }

        return dp[0]; // See if the whole string can be segmented
    }
};
