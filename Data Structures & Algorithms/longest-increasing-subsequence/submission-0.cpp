class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n);
        dp[0] = 1;
        
        for (int i = 0; i < n; i++) {
            int best = 0;
            for (int j = 0; j < i; j++) {
                if (nums[j] < nums[i]) {
                    best = max(best, dp[j]);
                }
            }
            dp[i] = best + 1;
        }

        return *max_element(dp.begin(), dp.end());
    }
};
