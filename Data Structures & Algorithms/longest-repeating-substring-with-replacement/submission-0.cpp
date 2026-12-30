class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_set<char> unique_chars(s.begin(), s.end());
        int maxLength = 0;

        for (const auto& c : unique_chars) {
            int l = 0;
            int mismatches = 0;

            for (int r = 0;  r < s.size(); r++) {
                if (s[r] != c) {
                    mismatches++;
                }
                while (mismatches > k) {
                    if (s[l] != c) {
                        mismatches--;
                    }
                    l++;
                }
                maxLength = max(maxLength, r - l + 1);
            }
        }
        return maxLength;
    }
};