class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int best = nums[n-1];
        int currMin = 1;
        int currMax = 1;

        for (int i = n-1; i >= 0; i--) {
            int temp = currMax * nums[i];
            currMax = max({nums[i] * currMax, nums[i] * currMin, nums[i]});
            currMin = min({temp, nums[i] * currMin, nums[i]});
            best = max(best, currMax);
        }

        return best;
        //
        // best[i] = 
        // if nums[i] > 0: best[i] = max(nums[i], best_pos[i+1] * nums[i]);
        // if nums[i] < 0: best[i] = max(nums[i], best_neg[i+1] * nums[i]);
        // if nums[i] = 0: best[i] = 0;

        // -4 -3 -2
        // 12 6  -2
        // -24-3 -2   

    }
};
