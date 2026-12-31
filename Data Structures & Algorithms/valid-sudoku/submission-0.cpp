class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // check rows
        for (int r = 0; r < 9; r++) {
            int seen[10] = {0};
            for (int c = 0; c < 9; c++) {
                if (board[r][c] == '.') continue;
                seen[board[r][c] - '0']++;
            }
            for (int i = 1; i <= 9; i++) {
                if (seen[i] > 1) return false;
            }
        }

        // check columns
        for (int c = 0; c < 9; c++) {
            int seen[10] = {0};
            for (int r = 0; r < 9; r++) {
                if (board[r][c] == '.') continue;
                seen[board[r][c] - '0']++;
            }
            for (int i = 1; i <= 9; i++) {
                if (seen[i] > 1) return false;
            }
        }

        // check sub squares
        for (int br = 0; br < 3; br++) {
            for (int bc = 0; bc < 3; bc++) {
                int seen[10] = {0};
                for (int ir = 0; ir < 3; ir++) {
                    for (int ic = 0; ic < 3; ic++) {
                        int r = br * 3 + ir;
                        int c = bc * 3 + ic;
                        if (board[r][c] == '.') continue;
                        seen[board[r][c] - '0']++;
                    }
                }
                for (int i = 1; i <= 9; i++) {
                    if (seen[i] > 1) return false;
                }
            }
        }

        return true;
    }
};
