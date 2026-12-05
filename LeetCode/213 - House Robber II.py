class Solution:
    def getMaximumMoney(self, nums):
        memo = [0 for _ in range(len(nums))]

        memo[0] = nums[0]
        memo[1] = max(nums[0], nums[1])

        for i in range(2, len(nums)):
            memo[i] = max(memo[i-1], memo[i-2] + nums[i])

        return memo[-1]

    def rob(self, nums: List[int]) -> int:
        if len(nums) <= 1:
            return nums[0]
        elif len(nums) <= 2:
            return max(nums[0], nums[1])
        else:
            return max(self.getMaximumMoney(nums[1:]), self.getMaximumMoney(nums[:-1]))
