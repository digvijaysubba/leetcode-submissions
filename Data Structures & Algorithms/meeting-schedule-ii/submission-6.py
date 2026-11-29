"""
Definition of Interval:
class Interval(object):
    def __init__(self, start, end):
        self.start = start
        self.end = end
"""

class Solution:
    def minMeetingRooms(self, intervals: List[Interval]) -> int:
        rooms = []

        count = 0
        maxCount = 0

        for interval in intervals:
            rooms.append((interval.start, +1))
            rooms.append((interval.end, -1))

        rooms.sort()

        for point,change in rooms:
            count += change
            maxCount = max(maxCount, count)
        

        return maxCount
