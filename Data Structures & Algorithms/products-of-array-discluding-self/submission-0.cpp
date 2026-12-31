class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> out(n, 0);
        long long non_zero_prod = 1;
        int zero_count = 0;
        for (int x : nums) {
            if (x != 0) {
                non_zero_prod *= x;
            } else {
                zero_count++;
            }
        }

        if (zero_count >= 2) {
            return out;
        } else if (zero_count == 1) {
            for (int i = 0; i < n; i++) {
                if (nums[i] == 0) {
                    out[i] = non_zero_prod;
                }
            }
        } else {
            for (int i = 0; i < n; i++) {
                out[i] = non_zero_prod / nums[i];
            }
        }
        return out;
    }
};
