class Solution:
    def search(
            self, 
            x: int, 
            n: int, 
            col: List[int], 
            diag1: List[int], 
            diag2: List[int]
    ):
        if x >= n:
            self.count += 1
            return

        for y in range(n):
            if col[y] or diag1[x + y] or diag2[y - x + n - 1]:
                continue

            col[y] = diag1[x + y] = diag2[y - x + n - 1] = 1
            self.search(x + 1, n, col, diag1, diag2)
            col[y] = diag1[x + y] = diag2[y - x + n - 1] = 0

    def totalNQueens(self, n: int) -> int:
        self.count = 0
        col = [0] * n
        diag1 = [0] * (2*n - 1)
        diag2 = [0] * (2*n - 1)

        self.search(0, n, col, diag1, diag2)

        return self.count
