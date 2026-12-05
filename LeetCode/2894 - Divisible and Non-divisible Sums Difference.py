class Solution:
    def differenceOfSums(self, n: int, m: int) -> int:
        sumDiff = n * (n + 1) >> 1
        n = n // m
        sumDiff -= n * ((m << 1) + (n - 1) * m) >> 1 << 1

        return sumDiff
