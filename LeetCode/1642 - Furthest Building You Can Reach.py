import heapq

class Solution:
    def furthestBuilding(self, heights: List[int], bricks: int, ladders: int) -> int:
        priority_qu = []

        for index in range(0, len(heights) - 1):
            diff = heights[index + 1] - heights[index]

            if diff <= 0:
                continue

            bricks -= diff
            heapq.heappush(priority_qu, -diff)

            if bricks < 0:
                bricks += -heapq.heappop(priority_qu)
                ladders -= 1

            if ladders < 0:
                return index

        return len(heights) - 1
