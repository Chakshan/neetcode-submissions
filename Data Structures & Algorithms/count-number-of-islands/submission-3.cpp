class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty()) return 0;
        int ans = 0;
        int rows = grid.size();
        int cols = grid[0].size();

        vector<pair<int, int>> directions = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

        function<void(int, int)> dfs = [&](int r, int c) {
            if (r < 0 || c < 0) return;
            if (r >= rows || c >= cols) return;
            if (grid[r][c] == '0') return;

            grid[r][c] = '0';
            for (auto [dr, dc] : directions) {
                dfs(r + dr, c + dc);
            }
        };

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == '0') continue;
                ans++;
                dfs(r, c);
            }
        }
        return ans;
    }
};
