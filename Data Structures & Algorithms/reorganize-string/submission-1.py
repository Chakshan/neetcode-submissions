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
        for i in range(n):
            if len(char_heap) == 0:
                return ""
            cnt, c = heapq.heappop_max(char_heap)
            ans += c
            if prev:
                heapq.heappush_max(char_heap, prev)
            if cnt - 1 > 0:
                prev = (cnt-1, c)
            else:
                prev = None

        return ans