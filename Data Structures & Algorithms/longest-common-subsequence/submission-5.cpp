class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int len1 = text1.size();
        int len2 = text2.size();
        vector<vector<int>> dp(len1+1, vector<int>(len2+1, 0));
        
        for (int i = 0; i <= len1; i++) {
            dp[i][len2] = 0;
        }
        for (int i = 0; i <= len2; i++) {
            dp[len1][i] = 0;
        }
        
        for (int i = len1 - 1; i >= 0; i--) {
            for (int j = len2 - 1; j >= 0; j--) {
                for (int k = i; k < len1; k++) {
                    if (text1[k] == text2[j]) {
                        dp[i][j] = max(dp[i][j], 1 + dp[k+1][j+1]);
                        // printf("dp[%d][%d] = %d = 1 + dp[%d][%d]\n", i, j, dp[i][j], k+1, j+1);
                    }
                }
                dp[i][j] = max(dp[i][j], dp[i][j+1]);
            }
        }

        return dp[0][0];

    }
};
