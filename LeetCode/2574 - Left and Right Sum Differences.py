class Solution:
    def leftRightDifference(self, nums: List[int]) -> List[int]:
        n = len(nums)
        leftSum = [0] * n

        total = nums[0]
        for i in range(1, n):
            leftSum[i] = leftSum[i - 1] + nums[i - 1]
            total += nums[i]

        return [abs(total - n - 2 * lsm) for n, lsm in zip(nums, leftSum)]
