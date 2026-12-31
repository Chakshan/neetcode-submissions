class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> table;
        for (string s : strs) {
            string t = s;
            sort(t.begin(), t.end());
            table[t].push_back(s);
        }

        vector<vector<string>> ans;
        for (auto &[key, group] : table) {
            ans.push_back(group);
        }
        return ans;
    }
};
