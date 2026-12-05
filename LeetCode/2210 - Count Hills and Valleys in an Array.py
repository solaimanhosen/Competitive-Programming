class Solution:
    def countHillValley(self, nums: List[int]) -> int:
        counter = 0
        left = 0
        for i in range(1, len(nums) - 1):
            if nums[i] != nums[i+1]:
                if nums[left] < nums[i] > nums[i+1] or nums[left] > nums[i] < nums[i+1]:
                    counter += 1
                left = i

        return counter
