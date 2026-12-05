from queue import PriorityQueue

class Solution:
    def thirdMax(self, nums: List[int]) -> int:
        nums = list(set(nums))

        if len(nums) < 3:
            return max(nums)

        qu = PriorityQueue()

        for num in nums:
            if qu.qsize() < 3:
                qu.put(num)
            else:
                top = qu.get()
                if num > top:
                    qu.put(num)
                else:
                    qu.put(top)

        return qu.get()
