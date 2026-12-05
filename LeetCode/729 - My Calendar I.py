from sortedcontainers import SortedSet
import bisect

class MyCalendar:

    def __init__(self):
        self.events = SortedSet()

    def book(self, start: int, end: int) -> bool:
        eventList = list(self.events)
        index = bisect.bisect_left(eventList, (start, end))

        if (index > 0 and eventList[index - 1][1] > start) or (index < len(eventList) and eventList[index][0] < end):
                return False

        self.events.add((start, end))
        return True

# Your MyCalendar object will be instantiated and called as such:
# obj = MyCalendar()
# param_1 = obj.book(start,end)
