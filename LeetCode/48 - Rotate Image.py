class Solution:
    def rotate(self, matrix: List[List[int]]) -> None:
        for i in range(0, len(matrix) // 2):
            rows = len(matrix) - 1
            cols = len(matrix[0]) - 1

            for j in range(i, rows - i):
                temp = matrix[i][j]
                matrix[i][j] = matrix[rows - j][i]
                matrix[rows - j][i] = matrix[rows - i][cols - j]
                matrix[rows - i][cols - j] = matrix[j][cols - i]
                matrix[j][cols - i] = temp
