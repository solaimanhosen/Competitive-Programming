class Solution:
    def maxSum(self, nums: List[int]) -> int:
        if len(nums) == 1:
            return nums[0]

        mx = max(nums)
        if mx < 0:
            return mx

        seen = set()
        mx = 0
        for num in nums:
            if num >= 1 and num not in seen:
                mx += num
                seen.add(num)

        return mx
