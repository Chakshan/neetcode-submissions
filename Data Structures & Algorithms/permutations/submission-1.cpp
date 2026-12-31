class Solution {
public:
    vector<int> nums;
    vector<int> curr;
    vector<vector<int>> res;
    void dfs() {
        if (curr.size() == nums.size()) {
            this->res.push_back(curr);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            bool found = false;
            for (int j = 0; j < curr.size(); j++) {
                if (curr[j] == nums[i]) {
                    found = true;
                    break;
                }
            }
            if (found) continue;
            curr.push_back(nums[i]);
            dfs();
            curr.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        this->nums = nums;
        this->curr.clear();
        this->res.clear();

        dfs();
        return res;
    }
};
