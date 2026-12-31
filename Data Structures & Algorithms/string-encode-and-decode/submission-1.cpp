class Solution {
public:

    string encode(vector<string>& strs) {
        stringstream ss("");
        int n = strs.size();
        for (int i = 0; i < n; i++) {
            ss << strs[i].length();
            ss << "|";
            ss << strs[i];
        }
        return ss.str();
    }

    vector<string> decode(string s) {
        vector<string> ans;
        stringstream ss(s);
        int len;
        char chr;
        char buff[201];
        while (ss >> len >> chr) {
            ss.read(buff, len);
            string str(buff, len);
            ans.push_back(str);
        }
        return ans;
    }
};
