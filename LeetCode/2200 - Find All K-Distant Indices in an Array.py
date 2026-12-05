class Solution:
    def findKDistantIndices(self, nums: List[int], key: int, k: int) -> List[int]:
        result = []
        for j in range(len(nums)):
            if nums[j] == key:
                start = max(result[-1] + 1 if result else 0, j - k)
                end = min(len(nums), j + k + 1)
                result.extend(range(start, end))

        return result
