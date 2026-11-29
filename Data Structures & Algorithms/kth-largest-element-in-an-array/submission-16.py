import heapq

class Solution:
    def findKthLargest(self, nums: list[int], k: int) -> int:
        
        keep = []

        for num in nums:
            heapq.heappush(keep, num)
            if len(keep) > k:
                heapq.heappop(keep)
        return keep[0]