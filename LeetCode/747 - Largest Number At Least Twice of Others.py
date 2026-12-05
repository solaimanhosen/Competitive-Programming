class Solution:
    def dominantIndex(self, nums: List[int]) -> int:
        mx = max(nums)
        mx_index = nums.index(mx)

        for num in nums:
            if num != mx and num << 1 > mx:
                return -1
        
        return mx_index
