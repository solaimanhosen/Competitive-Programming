class Solution:
    def __init__(self):
        self.maxi = 0
        self.max_count = 0

    def getCount(self, s, subsetOr, nums):
        if s == len(nums):
            if subsetOr == self.maxi:
                self.max_count += 1
            elif subsetOr > self.maxi:
                self.maxi = subsetOr
                self.max_count = 1
            return

        # Two choices: include or exclude nums[s]
        self.getCount(s + 1, subsetOr | nums[s], nums)  # include
        self.getCount(s + 1, subsetOr, nums)            # exclude

    def countMaxOrSubsets(self, nums: List[int]) -> int:
        self.getCount(0, 0, nums)

        return self.max_count
