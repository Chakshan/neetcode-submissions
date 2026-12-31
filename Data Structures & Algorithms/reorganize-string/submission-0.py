class Solution:
    def reorganizeString(self, s: str) -> str:
        ans = []
        n = len(s)

        freq = defaultdict(int)
        for c in s:
            freq[c] += 1

        def top_char(ignore=None):
            top = None
            for c in freq:
                if c == ignore: 
                    continue
                if not top or freq[c] > freq[top]:
                    top = c
            return top
        
        def use_char(c):
            ans.append(c)
            freq[c] -= 1
            if freq[c] == 0:
                del freq[c]

        prev = None
        for i in range(n):
            tc = top_char(prev)
            if not tc:
                return ""
            use_char(tc)
            prev = ans[-1]

        return "".join(ans)