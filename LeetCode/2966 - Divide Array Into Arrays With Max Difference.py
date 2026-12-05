class Solution:
    def divideArray(self, nums: List[int], k: int) -> List[List[int]]:
        nums.sort()
        result = []
        for j in range(0, len(nums), 3):
            if nums[j + 2] - nums[j] <= k:
                result.append([nums[j], nums[j + 1], nums[j + 2]])
            else:
                return []

        return result
