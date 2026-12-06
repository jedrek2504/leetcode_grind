// Array with Binary search (hand-written)
class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        // Same width can't be stacked - for equal widths put taller first so they can't chain
        vector<vector<int>> sorted_envelopes = envelopes;
        sort(sorted_envelopes.begin(), sorted_envelopes.end(), [](const vector<int>& a, const vector<int>& b) {
            if (a[0] != b[0]) return a[0] < b[0];
            return a[1] > b[1];
        });
        vector<int> arr = {sorted_envelopes[0][1]}; // Heights only

        // We are only looking at heights
        for (int i = 1; i < (int)sorted_envelopes.size(); i++) {
            int h = sorted_envelopes[i][1];
            // Option 1: replace first val
            if (h < arr[0]) {
                arr[0] = h;
            }
            // Option 2: Extend the arr
            else if (h > arr.back()) {
                arr.push_back(h);
            }
            // Option 3: Binary search and replace
            else {
                int l = 0, r = arr.size() - 1;
                while (l <= r) {
                    int m = (l + r) / 2;
                    // Slot is on the right
                    if (arr[m] < h) {
                        l = m + 1;
                    }
                    // Slot is on the left or m
                    else {
                        r = m - 1;
                    }
                }
                arr[l] = h; // l ends up being what we need to replace
            }
        }

        return arr.size();
    }
};
