class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        vector<bool> zero_rows(m);
        vector<bool> zero_cols(n);

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] == 0) {
                    zero_rows[i] = true;
                    zero_cols[j] = true;
                }
            }
        }

        for (int r = 0; r < m; r++) {
            if (!zero_rows[r]) continue;
            for (int c = 0; c < n; c++) {
                matrix[r][c] = 0;
            }
        }

        for (int c = 0; c < n; c++) {
            if (!zero_cols[c]) continue;
            for (int r = 0; r < m; r++) {
                matrix[r][c] = 0;
            }
        }
    }
};
