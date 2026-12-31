class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<int> zero_rows;
        vector<int> zero_cols;

        int m = matrix.size();
        int n = matrix[0].size();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] == 0) {
                    zero_rows.push_back(i);
                    zero_cols.push_back(j);
                }
            }
        }

        for (int r : zero_rows) {
            for (int c = 0; c < n; c++) {
                matrix[r][c] = 0;
            }
        }

        for (int c : zero_cols) {
            for (int r = 0; r < m; r++) {
                matrix[r][c] = 0;
            }
        }
    }
};
