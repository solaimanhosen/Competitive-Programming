class Solution:
    def maxFreeTime(self, eventTime: int, startTime: List[int], endTime: List[int]) -> int:
        n = len(startTime)
        canRelocate = [False] * n

        max_gap = 0
        for i in range(n):
            duration = endTime[i] - startTime[i]
            if duration <= max_gap:
                canRelocate[i] = True

            left = 0 if i == 0 else endTime[i - 1]
            max_gap = max(max_gap, startTime[i] - left)

        max_gap = 0
        for i in range(n - 1, -1, -1):
            duration = endTime[i] - startTime[i]
            if duration <= max_gap:
                canRelocate[i] = True

            right = eventTime if i == n - 1 else startTime[i + 1]
            max_gap = max(max_gap, right - endTime[i])

        max_t = 0
        for i in range(n):
            left = 0 if i == 0 else endTime[i - 1]
            right = eventTime if i >= n - 1 else startTime[i + 1]

            left_gap = startTime[i] - left
            right_gap = right - endTime[i]
            meeting_duration = endTime[i] - startTime[i]

            t = left_gap + right_gap
            if canRelocate[i]:
                t += meeting_duration

            max_t = max(max_t, t)

        return max_t
