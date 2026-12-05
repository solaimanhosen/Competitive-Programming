
class Solution {
    fun getValue(x: Int, y: Int, matrix: Array<IntArray>): Int {
        if (x < 0 || x >= matrix.size || y < 0 || y >= matrix[0].size) {
            return 0
        }

        return matrix[x][y]
    }

    fun countSquares(matrix: Array<IntArray>): Int {
        val dir = arrayOf(Pair(-1, -1), Pair(-1, 0), Pair(0, -1))
        var count: Int = 0
        for (i in matrix.indices) {
            for (j in matrix[0].indices) {
                if (matrix[i][j] == 1) {
                    matrix[i][j] += dir.map { (dx, dy) -> 
                            getValue(dx + i, dy + j, matrix)
                    }.minOrNull() ?: 0
                    count += matrix[i][j]
                }
            }
        }

        return count
    }
}
