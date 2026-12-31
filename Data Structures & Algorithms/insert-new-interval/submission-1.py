class Solution:
    def insert(self, intervals: List[List[int]], newInterval: List[int]) -> List[List[int]]:
        inserted = []
        n = len(intervals)

        def overlaps(ia, ib):
            return min(ia[1], ib[1]) >= max(ia[0], ib[0])
        
        def merge(ia, ib):
            return [min(ia[0], ib[0]), max(ia[1], ib[1])]

        i = 0
        while i < n and intervals[i][1] < newInterval[0]:
            inserted.append(intervals[i])
            # print(f"i = {i} | Inserted: {intervals[i]}")
            i += 1
      
        while i < n and overlaps(intervals[i], newInterval):
            newInterval = merge(intervals[i], newInterval)
            i += 1

        
        inserted.append(newInterval)
        # print(f"i = {i} | Inserted: {newInterval}")

        # print(f"before while loop: i={i}, n={n}")
        while i < n:
            inserted.append(intervals[i])
            # print(f"i = {i} | Inserted: {intervals[i]}")
            i += 1

        return inserted

        