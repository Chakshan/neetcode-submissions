class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int x : nums) {
            freq[x]++;
        }

        vector<pair<int, int>> freq_vec;
        for (auto &[x, count] : freq) {
            freq_vec.push_back({count, x});
        }
        make_heap(freq_vec.begin(), freq_vec.end());

        vector<int> ans;
        for (int i = 0; i < k; i++) {
            pop_heap(freq_vec.begin(), freq_vec.end());
            ans.push_back(freq_vec.back().second);
            freq_vec.pop_back();
        }

        return ans;

    }
};
