class Solution:
    def __init__(self):
        self.result = []

    def twoSum(self, s, nums, target):
        lookup = set()
        while s < len(nums):
            if target - nums[s] in lookup:
                self.result.append([-target, nums[s], target - nums[s]])
                while s + 1 < len(nums) and nums[s] == nums[s + 1]:
                    s += 1

            lookup.add(nums[s])
            s += 1

    def threeSum(self, nums: List[int]) -> List[List[int]]:
        nums.sort()
        i = 0
        while i < len(nums):
            if nums[i] > 0:
                break

            self.twoSum(i + 1, nums, -nums[i])
            while i + 1 < len(nums) and nums[i] == nums[i + 1]:
                i += 1
            i+= 1

        return self.result
