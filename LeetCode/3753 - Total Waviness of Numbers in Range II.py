class Solution:
    def totalWaviness(self, num1: int, num2: int) -> int:

        def solve(N: int) -> int:
            if N < 100:
                return 0

            digits = list(map(int, str(N)))
            L = len(digits)

            # memo[pos][prev+1][curr+1][started]
            memo = [[[[None for _ in range(2)]
                        for _ in range(11)]
                        for _ in range(11)]
                        for _ in range(L + 1)]

            def dp(pos: int, tight: bool, prev: int, curr: int, started: bool):

                if pos == L:
                    return (1, 0)

                # Only cache when NOT tight
                if not tight:
                    cached = memo[pos][prev + 1][curr + 1][started]
                    if cached is not None:
                        return cached

                limit = digits[pos] if tight else 9

                cnt = 0
                wav = 0

                for d in range(limit + 1):

                    ntight = tight and (d == limit)
                    nstarted = started or (d > 0)

                    add = 0
                    if started and prev != -1:
                        if (prev < curr > d) or (prev > curr < d):
                            add = 1

                    if not nstarted:
                        nprev, ncurr = -1, -1
                    else:
                        nprev, ncurr = curr, d

                    c, w = dp(pos + 1, ntight, nprev, ncurr, nstarted)

                    cnt += c
                    wav += w + add * c

                ans = (cnt, wav)

                if not tight:
                    memo[pos][prev + 1][curr + 1][started] = ans

                return ans

            return dp(0, True, -1, -1, False)[1]

        return solve(num2) - solve(num1 - 1)
