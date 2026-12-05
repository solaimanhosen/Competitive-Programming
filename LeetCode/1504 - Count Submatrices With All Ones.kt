class Solution {
    fun numSubmat(mat: Array<IntArray>): Int {
        val heights = IntArray(mat[0].size)
        var res = 0

        for (i in mat.indices) {
            for (j in mat[0].indices) {
                if (mat[i][j] == 0 || i == 0) {
                    heights[j] = mat[i][j]
                } else {
                    heights[j] += 1
                }
            }

            val stack = ArrayDeque<IntArray>()
            stack.addLast(intArrayOf(-1, 0, -1))
            for (j in mat[0].indices) {
                val h = heights[j]
                while (stack.isNotEmpty() && h < stack.last()[2]) {
                    stack.removeLast()
                }

                val (prev_index, prev, _) = stack.last()
                val curr = prev + (j - prev_index) * h
                stack.addLast(intArrayOf(j, curr, h))
                res += curr
            }
        }

        return res
    }
}
