class Solution:
    def minBitwiseArray(self, nums: List[int]) -> List[int]:
        ans = [-1] * len(nums)
        for i, num in enumerate(nums):
            if num % 2 == 0:
                continue
            for x in range(num):
                if x | x + 1 == num:
                    ans[i] = x
                    break

        return ans
