class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        
        start_candidates = set()
        nums = set(nums)

        for x in nums:
            if x-1 not in nums:
                start_candidates.add(x)
        
        best = 0
        for s in start_candidates:
            curr = 1
            while s+1 in nums:
                s += 1
                curr += 1
            best = max(curr, best)
        
        return best
