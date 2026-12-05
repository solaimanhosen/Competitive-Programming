class Solution:
    def largestPerimeter(self, nums: List[int]) -> int:
        nums.sort()
        
        max_peri = -1
        taken = 0
        sum = 0
        for i in range(0, len(nums)):
            if sum > nums[i] and taken >= 2:
                max_peri = max(max_peri, sum + nums[i])
            sum += nums[i]
            taken += 1

        return max_peri
