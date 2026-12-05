class Solution:
    def getMaximumMoney(self, nums: List[int], index: int) -> int:
        if index < 0:
            return 0

        if self.memo[index] == -1:
            self.memo[index] = max(
                self.getMaximumMoney(nums, index - 1), 
                self.getMaximumMoney(nums, index - 2) + nums[index]
            )

        return self.memo[index]

    def rob(self, nums: List[int]) -> int:
        self.memo = [-1 for _ in range(len(nums))]
        return self.getMaximumMoney(nums, len(nums) - 1)
