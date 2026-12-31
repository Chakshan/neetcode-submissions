class Solution:
    def reorganizeString(self, s: str) -> str:
        ans = ""
        n = len(s)

        freq = defaultdict(int)
        for c in s:
            freq[c] += 1

        char_heap = [(cnt, c) for c, cnt in freq.items()]
        heapq.heapify_max(char_heap)

        prev = None
        while char_heap:
            cnt, c = heapq.heappop_max(char_heap)
            ans += c
            if prev:
                heapq.heappush_max(char_heap, prev)
            prev = None if cnt == 1 else (cnt - 1, c)

        return ans if len(ans) == n else ""