class Solution:
    def maxAreaOfIsland(self, grid: List[List[int]]) -> int:
        
        m = len(grid)
        n = len(grid[0])

        def in_bounds(r, c):
            return 0 <= r < m and 0 <= c < n

        def dfs(r, c):
            if not in_bounds(r, c):
                return 0
            if grid[r][c] == 0:
                return 0
            grid[r][c] = 0
            return 1 + dfs(r+1, c) + dfs(r-1, c) + dfs(r, c-1) + dfs(r, c+1)

        max_area = 0
        for r in range(m):
            for c in range(n):
                if grid[r][c] == 0:
                    continue
                area = dfs(r, c)
                max_area = max(area, max_area)

        return max_area
            