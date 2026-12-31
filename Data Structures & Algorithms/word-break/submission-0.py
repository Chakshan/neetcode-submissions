class Solution:
    def wordBreak(self, s: str, wordDict: List[str]) -> bool:
        n = len(s)
        dp = [False for i in range(n)]

        min_word = min(len(w) for w in wordDict)

        for i in range(min_word-1, n):
            for w in wordDict:
                if len(w) > i + 1:
                    continue
                start = i - len(w) + 1 
                end = i + 1

                if start == 0 and s[start:end] == w:
                    dp[i] = True
                    continue
                if s[start:end] == w:
                    dp[i] = dp[i] or dp[i - len(w)]

        return dp[n-1] 