class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n + 1);
        ans[0] = 0;
        for (int i = 1; i <= n; i++) {
            int max2 = 1;
            while (max2 << 1 <= i) max2 <<= 1;
            ans[i] = 1 + ans[i - max2];
        }

        return ans;

    }
};
