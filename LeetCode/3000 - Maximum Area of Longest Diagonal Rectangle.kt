class Solution {
    fun areaOfMaxDiagonal(dimensions: Array<IntArray>): Int {
        var maxDiagonal = 0.0
        var maxArea = 0

        dimensions.forEach { (length, width) ->
            val diagonal = sqrt((length * length + width * width).toDouble())
            when {
                (diagonal > maxDiagonal) -> {
                    maxDiagonal = diagonal
                    maxArea = length * width
                }
                diagonal.compareTo(maxDiagonal) == 0 -> {
                    maxArea = max(maxArea, length * width)
                }
            }
        }

        return maxArea
    }
}
