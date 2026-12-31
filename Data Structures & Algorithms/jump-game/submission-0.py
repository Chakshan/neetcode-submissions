class Solution:
    def canJump(self, nums: List[int]) -> bool:
        n = len(nums)
        dp = [False for i in range(n)]
        dp[n-1] = True

        for i in range(n-2, -1, -1):
            dp[i] = False
            for j in range(i+1, i+nums[i]+1):
                dp[i] = dp[i] or dp[j]

        return dp[0]