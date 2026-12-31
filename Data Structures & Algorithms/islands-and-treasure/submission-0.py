from collections import deque

class Solution:
    def islandsAndTreasure(self, grid: List[List[int]]) -> None:
        m = len(grid)
        n = len(grid[0])
        
        def bfs_update(r, c):
            q = deque()
            q.append((r, c))
            dist = {}
            dist[(r, c)] = 0

            dirs = [(0, 1), (1, 0), (0, -1), (-1, 0)]
            
            while len(q) > 0:
                r, c = q.popleft()
                # print(f"exploring ({r}, {c}); curr dist: {dist[(r, c)]}")
                for dr, dc in dirs:
                    nr, nc = r + dr, c + dc
                    if 0 <= nr < m and 0 <= nc < n and grid[nr][nc] > 0:
                        # print(f"checking ({nr}, {nc})")
                        curr_dist = grid[nr][nc]
                        new_dist = dist[(r, c)] + 1
                        if curr_dist > new_dist:
                            # print(f"found better ({r}, {c}) -> {new_dist}")
                            dist[(nr, nc)] = new_dist
                            grid[nr][nc] = new_dist
                            q.append((nr, nc))
        
        for r in range(m):
            for c in range(n):
                if (grid[r][c] == 0):
                    bfs_update(r, c)