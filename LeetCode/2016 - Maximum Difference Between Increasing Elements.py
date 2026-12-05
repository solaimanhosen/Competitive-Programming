class Solution:
    def maximumDifference(self, nums: List[int]) -> int:
        maxi = -1
        min_so_far = nums[0]
        for j in range(1, len(nums)):
            if min_so_far < nums[j]:
                maxi = max(maxi, nums[j] - min_so_far)
            min_so_far = min(min_so_far, nums[j])

        return maxi
