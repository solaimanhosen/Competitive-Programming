from queue import PriorityQueue

class Solution:
    def maxRemoval(self, nums: List[int], queries: List[List[int]]) -> int:
        queries.sort(key=lambda x: x[0])

        freqList = [0] * (len(nums) + 1)
        qu = PriorityQueue()
        j = 0
        freq = 0
        for i in range(len(nums)):
            while j < len(queries) and queries[j][0] == i:
                qu.put(-queries[j][1])
                j += 1

            freq += freqList[i]
            while freq < nums[i] and not qu.empty() and -qu.queue[0] >= i:
                freq += 1
                freqList[-qu.get() + 1] -= 1
            
            if freq < nums[i]:
                return -1
            
        return qu.qsize()
