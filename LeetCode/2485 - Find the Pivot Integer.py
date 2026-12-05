class Solution:
    def pivotInteger(self, n: int) -> int:
        sum = [0] * (n + 1)
        for i in range(1, n + 1):
            sum[i] = sum[i-1] + i

        for i in range(1, n + 1):
            if sum[i] == sum[n] - sum[i-1]:
                return i

        return -1
