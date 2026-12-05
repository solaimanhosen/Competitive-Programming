
class MyCalendarTwo:
    def __init__(self):
        self.maxBookingAllowed = 2
        self.bookings = defaultdict(int)

    def book(self, start: int, end: int) -> bool:
        self.bookings[start] += 1
        self.bookings[end] -= 1

        prefixSum = 0
        for key, value in sorted(self.bookings.items()):
            prefixSum += value
            if prefixSum > self.maxBookingAllowed:
                self.bookings[start] -= 1
                self.bookings[end] += 1

                if self.bookings[start] == 0:
                    del self.bookings[start]
                if self.bookings[end] == 0:
                    del self.bookings[end]

                return False

        return True

# Your MyCalendarTwo object will be instantiated and called as such:
# obj = MyCalendarTwo()
# param_1 = obj.book(start,end)
