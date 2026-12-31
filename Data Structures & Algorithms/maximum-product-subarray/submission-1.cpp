class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int best_pos = nums[n-1];
        int best_neg = nums[n-1];

        int best = best_pos;
        cout << "i: " << n-1 << " ; best: " << best << endl;

        for (int i = n-2; i >= 0; i--) {
            if (nums[i] > 0) {
                best_pos = max(nums[i], best_pos * nums[i]);
                best_neg = min(nums[i], best_neg * nums[i]);
            } else {
                int next_best_pos = max(nums[i], best_neg * nums[i]);
                best_neg = min(nums[i], best_pos * nums[i]);
                best_pos = next_best_pos; 
            }

            best = max(best, best_pos);
            // cout << "i: " << i << 
            //     " ; best_pos: " << best_pos << 
            //     " ; best_neg: " << best_neg << endl;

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
