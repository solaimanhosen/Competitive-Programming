class Solution:
    def twoSum(self, s, nums, target, comb, result):
        seen = set()
        while s < len(nums):
            if target - nums[s] in seen:
                result.append(list(comb) + [nums[s], target - nums[s]])

                while s + 1 < len(nums) and nums[s] == nums[s+1]:
                    s += 1

            seen.add(nums[s])
            s += 1

    def kSum(self, s, nums, target, comb, result, k):
        if s >= len(nums) - 1:
            return

        avg = target // k
        if avg < nums[s] or avg > nums[-1]:
            return

        if k == 2:
            self.twoSum(s, nums, target, comb, result)
            return

        for i in range(s, len(nums)):
            if i == s or nums[i] != nums[i-1]:
                comb.append(nums[i])
                self.kSum(i + 1, nums, target - nums[i], comb, result, k - 1)
                comb.pop()

    def fourSum(self, nums: List[int], target: int) -> List[List[int]]:
        nums.sort()
        result = []
        self.kSum(0, nums, target, [], result, 4)

        return result
