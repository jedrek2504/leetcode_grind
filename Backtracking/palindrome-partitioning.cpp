class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> subset;
        int n = s.size();

        auto isPalindrome = [&](int start, int end) -> bool {
            int l = start;
            int r = end;
            while (l < r) {
                if (s[l] != s[r]) {
                    return false;
                }
                l++;
                r--;
            }
            return true;
        };

        function<void(int)> backtrack = [&](int start) -> void {
            if (start == n) {
                res.push_back(subset);
                return;
            }
            for (int end = start; end < n; end++) {
                if (isPalindrome(start, end)) {
                    subset.push_back(s.substr(start, end - start + 1));
                    backtrack(end + 1);
                    subset.pop_back();
                }
            }
        };

        backtrack(0);
        return res;
    }
};
