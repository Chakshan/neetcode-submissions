class Solution {
public:
    vector<int> nums;
    vector<int> curr;
    vector<vector<int>> res;
    vector<bool> visited;
    void dfs() {
        if (curr.size() == nums.size()) {
            this->res.push_back(curr);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (visited[i]) continue;
            curr.push_back(nums[i]);
            visited[i] = true;
            dfs();
            curr.pop_back();
            visited[i] = false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        this->nums = nums;
        this->curr.clear();
        this->res.clear();
        this->visited = vector<bool>(nums.size(), false);

        dfs();
        return res;
    }
};
