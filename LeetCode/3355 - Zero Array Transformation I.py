class Solution:
    def isZeroArray(self, nums: List[int], queries: List[List[int]]) -> bool:
        length = len(nums)
        cum_sum = [0] * length

        for query in queries:
            cum_sum[query[0]] += 1
            if query[1] + 1 < length:
                cum_sum[query[1] + 1] -= 1

        for i in range(1, len(cum_sum)):
            cum_sum[i] += cum_sum[i - 1]

        for i, num in enumerate(nums):
            if num > cum_sum[i]:
                return False

        return True
