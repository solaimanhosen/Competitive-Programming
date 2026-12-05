from collections import Counter

class Solution:
    def findLeastNumOfUniqueInts(self, nums, k):
        freq = Counter(nums)
        freqList = sorted(freq.values())
        index = 0
        while k > 0 and index < len(freqList) and freqList[index] <= k:
            k -= freqList[index]
            index += 1
        return len(freqList) - index
