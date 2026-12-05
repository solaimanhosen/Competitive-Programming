class Solution:
    def countMajoritySubarrays(self, nums: List[int], target: int) -> int:
        res = 0
        for i in range(len(nums)):
            cnt = 0
            for j in range(i, len(nums)):
                if target == nums[j]:
                    cnt += 1
                if cnt > ((j - i) + 1) // 2:
                    res += 1

        return res
