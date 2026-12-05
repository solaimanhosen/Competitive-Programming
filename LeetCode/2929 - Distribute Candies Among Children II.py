class Solution:
    def distributeCandies(self, n: int, limit: int) -> int:
        ans = 0
        for x in range(min(limit, n) + 1):
            if n - x > limit * 2:
                continue
            ans += min(n - x, limit) - max(n - x - limit, 0) + 1

        return ans
