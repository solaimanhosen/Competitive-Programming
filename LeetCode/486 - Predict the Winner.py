class Solution:
    def predictTheWinner(self, nums: List[int]) -> bool:
        dp = [[None] * len(nums) for _ in range(len(nums))]

        def solve(s, e):
            if s == e:
                return nums[s]

            if dp[s][e] is not None:
                return dp[s][e]

            dp[s][e] = max(
                    nums[s] - solve(s + 1, e), 
                    nums[e] - solve(s, e - 1)
            )

            return dp[s][e]

        return solve(0, len(nums) - 1) >= 0
