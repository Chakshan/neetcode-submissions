class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> pairs = {
            {'(', ')'},
            {'[', ']'},
            {'{', '}'}
        };

        stack<char> st;
        for (char c : s) {
            if (st.empty()) {
                st.push(c);
            } else {
                if (pairs[st.top()] == c) {
                    st.pop();
                } else {
                    st.push(c);
                }
            }
        }

        return st.empty();
    }
};
