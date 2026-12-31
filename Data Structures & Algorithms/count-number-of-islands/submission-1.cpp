class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty()) return 0;
        int ans = 0;
        int rows = grid.size();
        int cols = grid[0].size();
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        vector<pair<int, int>> directions = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == '0' || visited[r][c]) {
                    continue;
                }
                ans++;
                stack<pair<int, int>> s;
                s.push({r, c});
                visited[r][c] = true;
                while (!s.empty()) {
                    auto [curr_r, curr_c] = s.top();
                    s.pop();
                    for (auto [dr, dc] : directions) {
                        int next_r = curr_r + dr;
                        int next_c = curr_c + dc;
                        if (next_r < rows &&
                            next_r >= 0 &&
                            next_c < cols &&
                            next_c >= 0 &&
                            grid[next_r][next_c] == '1' &&
                            !visited[next_r][next_c]
                        ) {
                            s.push({next_r, next_c});
                            visited[next_r][next_c] = true;
                        }
                    }
                }
            }
        }
        return ans;
    }
};
