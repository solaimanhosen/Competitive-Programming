class Solution:
    def minBitwiseArray(self, nums: List[int]) -> List[int]:
        def getMinimumResult(num: Int) -> int:
            if num % 2 == 0:
                return -1

            first_zero_mask = ~num & (num + 1)
            return num & ~(first_zero_mask >> 1)

        return [getMinimumResult(num) for num in nums]
