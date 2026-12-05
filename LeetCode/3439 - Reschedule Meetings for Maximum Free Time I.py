class Solution:
    def maxFreeTime(self, eventTime: int, k: int, startTime: List[int], endTime: List[int]) -> int:
        qu = deque()
        t = 0
        max_t = 0
        for i in range(len(startTime) + 1):
            if len(qu) >= k + 1:
                t -= qu.popleft()

            left = 0 if i == 0 else endTime[i-1]
            right = eventTime if i == len(startTime) else startTime[i]

            qu.append(right - left)
            t += qu[-1]
            max_t = max(max_t, t)

        return max_t
