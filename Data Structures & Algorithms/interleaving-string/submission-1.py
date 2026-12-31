class Solution:
    def isInterleave(self, s1: str, s2: str, s3: str) -> bool:
        n1 = len(s1)
        n2 = len(s2)

        if len(s3) != n1 + n2:
            return False

        dp = [[False] * (n2 + 1) for _ in range(n1 + 1)]

        dp[0][0] = True
        for i in range(1, n1+1):
            dp[i][0] = (s1[i-1] == s3[i-1] and dp[i-1][0])
        
        for j in range(1, n2+1):
            dp[0][j] = (s2[j-1] == s3[j-1] and dp[0][j-1])

        for i in range(1, n1+1):
            for j in range(1, n2+1):
                next_s1_works = (s3[i+j-1] == s1[i-1] and dp[i-1][j])
                next_s2_works = (s3[i+j-1] == s2[j-1] and dp[i][j-1])
                dp[i][j] = next_s1_works or next_s2_works
            
        return dp[n1][n2]