class Solution:
    def minimizeMax(self, nums: List[int], p: int) -> int:
        nums.sort()

        def getAccepetedPairs(diff):
            count, index = 0, 1
            while index < len(nums):
                if nums[index] - nums[index - 1] <= diff:
                    count += 1
                    index += 1
                index += 1

            return count

        def binarySearch(low, high):
            while low < high:
                mid = (high - low) // 2 + low
                if getAccepetedPairs(mid) >= p:
                    high = mid
                else:
                    low = mid + 1

            return high

        return binarySearch(0, nums[-1] - nums[0])
