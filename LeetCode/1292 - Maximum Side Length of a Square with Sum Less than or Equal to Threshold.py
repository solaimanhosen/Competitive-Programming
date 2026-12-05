class Solution:
    def maxSideLength(self, mat: List[List[int]], threshold: int) -> int:
        m, n = len(mat), len(mat[0])

        ps = [[0] * (n + 1) for _ in range(m + 1)]
        for r in range(1, m + 1):
            for c in range(1, n + 1):
                ps[r][c] = (
                    mat[r - 1][c - 1] +
                    ps[r - 1][c] +
                    ps[r][c - 1] -
                    ps[r - 1][c - 1]
                )

        def square_sum(r: int, c: int, L: int) -> int:
            return ps[r][c] - ps[r - L][c] - ps[r][c - L] + ps[r - L][c - L]

        def has_valid(L: int) -> bool:
            return any(
                square_sum(r + 1, c + 1, L) <= threshold
                for r in range(L - 1, m)
                for c in range(L - 1, n)
            )

        lo, hi = 1, min(m, n)
        ans = 0
        while lo <= hi:
            mid = (lo + hi) // 2
            if has_valid(mid):
                ans = mid
                lo = mid + 1
            else:
                hi = mid - 1
        return ans
