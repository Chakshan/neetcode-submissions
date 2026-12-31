class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        int l = 0;
        int r = n-1;
        int best = nums[l];
        while (l <= r) {
            if (nums[l] < nums[r]) {
                return min(best, nums[l]);
            }
            int mid = (l + r) / 2;
            if (nums[l] <= nums[mid]) {
                best = min(nums[l], best);
                l = mid + 1;
            } else {
                best = min(nums[mid], best);
                r = mid - 1;
            }
        }

        return best;
    }
};
