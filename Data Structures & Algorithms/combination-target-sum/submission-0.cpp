class Solution {
public:
    vector<vector<int>> res;
    vector<int> curr;
    int target;
    vector<int> nums;

    void dfs(int i, int total) {
        if (total == this->target) {
            res.push_back(this->curr);
            return;
        }
        if (total > target) return;
        if (i >= nums.size()) return;
        curr.push_back(nums[i]);
        total += nums[i];
        dfs(i, total);
        curr.pop_back();
        total -= nums[i];
        dfs(i+1, total);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        this->nums = nums;
        this->res.clear();
        this->target = target;
        dfs(0, 0);
        return res;
    }
};
