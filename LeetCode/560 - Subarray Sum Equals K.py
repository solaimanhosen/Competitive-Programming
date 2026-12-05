class Solution:
    def subarraySum(self, nums: List[int], k: int) -> int:
        prefix_sum_count = defaultdict(int)
        prefix_sum_count[0] = 1

        prefix = 0
        result = 0
        for num in nums:
            prefix += num
            result += prefix_sum_count[prefix - k]
            prefix_sum_count[prefix] += 1

        return result
