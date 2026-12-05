class Solution:
    def setZeroes(self, matrix: List[List[int]]) -> None:
        """
        Do not return anything, modify matrix in-place instead.
        """
        r = len(matrix)
        c = len(matrix[0])

        isFirstRow = False
        isFirstCol = False

        for i in range(r):
            if matrix[i][0] == 0:
                isFirstCol = True

        for j in range(c):
            if matrix[0][j] == 0:
                isFirstRow = True

        # print(isFirstRow, isFirstCol)

        for i in range(1, r):
            for j in range(1, c):
                if matrix[i][j] == 0:
                    matrix[0][j] = 0
                    matrix[i][0] = 0

        # print(matrix)

        for i in range(1, r):
            if matrix[i][0] == 0:
                for j in range(c):
                    matrix[i][j] = 0

        for j in range(1, c):
            if matrix[0][j] == 0:
                for i in range(r):
                    matrix[i][j] = 0

        if isFirstCol:
            for i in range(r):
                matrix[i][0] = 0
        if isFirstRow:
            for j in range(c):
                matrix[0][j] = 0
