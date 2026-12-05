class Solution:
    def solveNQueens(self, n: int) -> List[List[str]]:
        result = []
        pos = [-1] * n
        col = [0] * n
        diag1 = [0] * (2*n - 1)
        diag2 = [0] * (2*n - 1)

        def search(x: int):
            if x == n:
                result.append(["." * y + "Q" + "." * (n - 1 - y) for y in pos])
                return

            for y in range(n):
                if col[y] or diag1[x + y] or diag2[y - x + n - 1]:
                    continue

                col[y] = diag1[x + y] = diag2[y - x + n - 1] = 1
                pos[x] = y
                search(x + 1)
                col[y] = diag1[x + y] = diag2[y - x + n - 1] = 0
                pos[x] = -1

        search(0)

        return result
