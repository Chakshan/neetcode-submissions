class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> pos;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            int desired = target - nums[i];
            if (pos.find(desired) != pos.end()) {
                return {pos[desired], i};
            }
            pos[nums[i]] = i;
        }
    }
};
