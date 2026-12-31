class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int x : nums) {
            freq[x]++;
        }

        int n = nums.size();

        priority_queue<pair<int, int>> heap; 
        for (auto &[x, count] : freq) {
            heap.push({count, x});
        }

        vector<int> ans;
        for (int i = 0; i < k; i++) {
            ans.push_back(heap.top().second);
            heap.pop();
        }

        return ans;

    }
};
