class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        for (int i = 0; i < n-1; i++) {
            if (nums[i] == nums[i+1]) {
                return true;
            }
        }
        return false;

        unordered_set<int> seen;
        for (int x: nums) {
            if (seen.find(x) != seen.end()) {
                return true;
            }
            seen.insert(x);
        }
        return false;
    }
};