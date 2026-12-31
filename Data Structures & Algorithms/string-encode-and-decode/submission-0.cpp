class Solution {
public:

    string encode(vector<string>& strs) {
        int n = strs.size();
        stringstream ss("");
        ss << n << "|";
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
        int n, len;
        char chr;
        char buff[201];
        ss >> n >> chr;
        for (int i = 0; i < n; i++) {
            ss >> len >> chr;
            ss.read(buff, len);
            string str(buff, len);
            ans.push_back(str);
        }
        return ans;
    }
};
