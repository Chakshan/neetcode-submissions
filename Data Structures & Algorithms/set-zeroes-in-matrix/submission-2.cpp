class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        bool row0 = false;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] == 0) {
                    if (i == 0) {
                        row0 = true;
                    } else {
                        matrix[i][0] = 0;
                    }
                    matrix[0][j] = 0;
                }
            }
        }

        for (int r = 1; r < m; r++) {
            if (matrix[r][0] != 0) continue;
            for (int c = 0; c < n; c++) {
                matrix[r][c] = 0;
            }
        }
        
        for (int c = 0; c < n; c++) {
            if (matrix[0][c] != 0) continue;
            for (int r = 0; r < m; r++) {
                matrix[r][c] = 0;
            }
        }

        if (row0) {
            for (int c = 0; c < n; c++) {
                matrix[0][c] = 0;
            }
        }
    }
};
