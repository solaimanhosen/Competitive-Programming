class Solution:
    def findMinDifference(self, timePoints: List[str]) -> int:
        timeList = []
        for time in timePoints:
            (hr, mn) = tuple(map(int, time.split(':')))
            timeList.append(hr * 60 + mn)

        timeList.sort()
        minDiff = 24 * 60
        for i in range(1, len(timeList)):
            minDiff = min(minDiff, timeList[i] - timeList[i-1])

        minDiff = min(minDiff, 24*60 - timeList[-1] + timeList[0])

        return minDiff
