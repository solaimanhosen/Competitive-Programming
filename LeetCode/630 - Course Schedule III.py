from queue import PriorityQueue
import heapq

class Solution:
    def scheduleCourse(self, courses: List[List[int]]) -> int:
        courses.sort(key=lambda x: x[1])

        # pq = PriorityQueue()
        pq = []
        startDay = 0
        count = 0
        for course in courses:
            if startDay + course[0] <= course[1]:
                count += 1
                startDay += course[0]
                heapq.heappush(pq, -course[0])
            elif len(pq) and -pq[0] > course[0]:
                startDay += heapq.heappop(pq)
                startDay += course[0]
                heapq.heappush(pq, -course[0])

        return count
