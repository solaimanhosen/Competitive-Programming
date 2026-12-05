class Solution:
    def minCost(self, colors: str, neededTime: List[int]) -> int:
        minTimeNeeded = 0
        maxTime = neededTime[0]
        totalTime = neededTime[0]

        for i in range(1, len(colors)):
            if colors[i-1] == colors[i]:
                maxTime = max(maxTime, neededTime[i])
                totalTime += neededTime[i]
            else:
                if totalTime > maxTime:
                    minTimeNeeded += (totalTime - maxTime)
                maxTime = neededTime[i]
                totalTime = neededTime[i]

        if totalTime > maxTime:
            minTimeNeeded += (totalTime - maxTime)

        return minTimeNeeded

        
