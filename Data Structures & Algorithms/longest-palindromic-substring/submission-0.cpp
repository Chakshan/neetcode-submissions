class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        string best {s[0]};
        // odd
        for (int i = 0; i < n; i++) {
            int fc = i;
            int lc = i;
            while (fc >= 0 && lc < n && s[fc] == s[lc]) {
                int len = lc - fc + 1;
                if (len > best.length()) {
                    best = s.substr(fc, len);
                }
                fc--;
                lc++;
            }
        }

        for (int i = 0; i < n; i++) {
            int fc = i;
            int lc = i+1;
            while (fc >= 0 && lc < n && s[fc] == s[lc]) {
                int len = lc - fc + 1;
                if (len > best.length()) {
                    best = s.substr(fc, len);
                }
                fc--;
                lc++;
            }
        }
        return best;
    }
};
