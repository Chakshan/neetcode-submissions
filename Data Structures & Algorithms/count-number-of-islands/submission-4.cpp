class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty()) return 0;
        int ans = 0;
        int rows = grid.size();
        int cols = grid[0].size();

        vector<pair<int, int>> directions = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

        auto bfs = [&](int sr, int sc) {
            queue<pair<int, int>> q;
            q.push({sr, sc});
            while (!q.empty()) {
                auto [r, c] = q.front(); q.pop();
                for (auto& [dr, dc] : directions) {
                    int nr = r + dr;
                    int nc = c + dc;
                    if (nr < 0 || nc < 0 || 
                        nr >= rows || nc >= cols ||
                        grid[nr][nc] == '0'
                    ) {
                        continue;
                    }

                    q.push({nr, nc});
                    grid[nr][nc] = '0';
                }
            }
        };

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == '0') continue;
                ans++;
                bfs(r, c);
            }
        }
        return ans;
    }
};
