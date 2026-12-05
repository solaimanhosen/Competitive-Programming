from functools import lru_cache

class Solution:
    def countDigitOne(self, n: int) -> int:
        digits = list(map(int, str(n)))

        @lru_cache(None)
        def solve(pos, tight):
            if pos == len(digits):
                return (1, 0)  # (number_count, one_count)

            limit = digits[pos] if tight else 9

            total_nums = 0
            total_ones = 0

            for d in range(limit + 1):
                new_tight = tight and (d == limit)
                child_nums, child_ones = solve(pos + 1, new_tight)
                total_nums += child_nums
                total_ones += child_ones

                # Ones contributed by the current digit
                if d == 1:
                    total_ones += child_nums

            return (total_nums, total_ones)

        return solve(0, True)[1]
