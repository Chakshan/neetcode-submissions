class Solution:
    def exist(self, board: List[List[str]], word: str) -> bool:
        m = len(board)
        n = len(board[0])
        curr = ""
        visiting = set()
        ans = False
        dirs = [(0, 1), (1, 0), (0, -1), (-1, 0)]
        def dfs(r, c):
            nonlocal curr, ans
            if r < 0 or c < 0 or r >= m or c >= n:
                return
            if curr == word:
                ans = True
            if len(curr) >= len(word):
                return

            visiting.add((r, c))

            for dr, dc in dirs:
                nr = r + dr
                if nr < 0 or nr >= m:
                    continue
                nc = c + dc
                if nc < 0 or nc >= n:
                    continue
                if (nr, nc) in visiting:
                    continue
                curr += board[nr][nc]
                dfs(nr, nc)
                curr = curr[:-1]
            
            visiting.remove((r, c))

        for r in range(m):
            for c in range(n):
                curr = board[r][c]
                dfs(r, c)
                if ans:
                    return True

        return False

            