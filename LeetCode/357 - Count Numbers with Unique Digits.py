class Solution:
    def countNumbersWithUniqueDigits(self, n: int) -> int:
        if n == 0:
            return 1

        digits = [9] * n

        from functools import lru_cache

        @lru_cache(maxsize=None)
        def solve(pos, tight, mask, started):
            if pos >= n:
                return 1

            limit = digits[pos] if tight else 9
            count = 0
            for d in range(0, limit + 1):
                if not started and d == 0:
                    count += solve(pos + 1, False, 0, started)
                else:
                    if mask & (1 << d):
                        continue
                    count += solve(pos + 1, tight and (d == limit), mask | (1 << d), True)

            return count

        return solve(0, True, 0, False)
