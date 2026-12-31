class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        freq = {}
        for x in nums:
            if x not in freq:
                freq[x] = 0
            freq[x] += 1

        top_k = sorted(((f, x) for x, f in freq.items()), reverse=True)[:k]
        return [x for f, x in top_k]