class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        
        mn = 1000
        best = 0
        for p in prices:
            mn = min(mn, p)
            best = max(best, p - mn)
        return best