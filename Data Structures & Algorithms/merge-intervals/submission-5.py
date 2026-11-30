class Solution:
    def merge(self, intervals: List[List[int]]) -> List[List[int]]:
        intervals.sort(key = lambda x: x)
        merged = [intervals[0]]

        for interval in intervals:
            recent = merged[-1]

            if interval[0] <= recent[1]:
                recent[1] = max(interval[1],recent[1])
            else:
                merged.append(interval)

        return merged