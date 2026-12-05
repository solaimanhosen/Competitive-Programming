import bisect

class Solution:
    def lengthOfLIS(self, nums: List[int]) -> int:
        tails = []
        tails_idx = []
        prev = [-1] * len(nums)

        for i, num in enumerate(nums):
            idx = bisect.bisect_left(tails, num)
            if idx == len(tails):
                tails.append(num)
                tails_idx.append(i)
            else:
                tails[idx] = num
                tails_idx[idx] = i

            if idx > 0:
                prev[i] = tails_idx[idx - 1]

        # Reconstruct LIS
        # lis = []
        # idx = tails_idx[-1]

        # while idx != -1:
        #     lis.append(nums[idx])
        #     idx = prev[idx]

        # print(f"LIS: {lis[::-1]}")

        return len(tails)
