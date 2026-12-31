class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int l = 0;
        int r = 0;
        unordered_set<char> seen;

        int best = 0;
        int curr = 0;
        while (r < n) {
            if (seen.find(s[r]) != seen.end()) {
                seen.erase(s[l]);
                l++;
                curr--;
            } else {
                seen.insert(s[r]);
                r++;
                curr++;
                best = max(best, curr);
            }
        }

        return best;
    }
};
