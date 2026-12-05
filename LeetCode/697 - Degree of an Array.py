class Solution:
    def findShortestSubArray(self, nums: List[int]) -> int:
        mx = -1
        firstIndex = {}
        lastIndex = {}
        freqCounter = {}

        for (i, n) in enumerate(nums):
            if n not in freqCounter:
                freqCounter[n] = 1
                firstIndex[n] = i
            else:
                freqCounter[n] += 1

            lastIndex[n] = i
            mx = max(mx, freqCounter[n])

        minLength = len(nums)
        for (k, v) in freqCounter.items():
            if v == mx:
                minLength = min(minLength, lastIndex[k] - firstIndex[k] + 1)

        return minLength
