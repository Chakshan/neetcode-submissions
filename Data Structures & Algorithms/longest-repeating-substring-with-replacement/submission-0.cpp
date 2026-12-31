class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int l = 0;
        int freq[26] = {0};
        int best = 0;
        for (int r = 0; r < n; r++) {
            freq[s[r] - 'A']++;
            int max_freq = *max_element(freq, freq+26);
            int len = r - l + 1;
            if (len - max_freq <= k) {
                best = max(best, len);
            } else {
                while (len - max_freq > k) {
                    freq[s[l] - 'A']--;
                    l++;
                    max_freq = *max_element(freq, freq+26);
                    len = r - l + 1;
                }
            }
        }
        return best;
    }
};
