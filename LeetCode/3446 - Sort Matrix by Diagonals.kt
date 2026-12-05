import java.util.concurrent.Executors

class Solution {
    fun sortMatrix(grid: Array<IntArray>): Array<IntArray> {
        val m = grid.size
        val n = grid[0].size

        fun sortDiagonal(startR: Int, startC: Int, ascending: Boolean) {
            val diagonal = generateSequence(startR to startC) { (r, c) ->
                if (r + 1 < m && c + 1 < n) r + 1 to c + 1 else null
            }.map { (r, c) -> grid[r][c] }.toList()

            val sorted = if (ascending) diagonal.sorted() else diagonal.sortedDescending()

            sorted.forEachIndexed { idx, value ->
                grid[startR + idx][startC + idx] = value
            }
        }

        // Create a fixed thread pool with number of available processors
        val executor = Executors.newFixedThreadPool(Runtime.getRuntime().availableProcessors())

        try {
            val tasks = mutableListOf<Runnable>()

            // Upper diagonals (excluding main) - ascending
            for (j in n - 1 downTo 1) {
                tasks.add(Runnable { sortDiagonal(0, j, ascending = true) })
            }

            // Main + lower diagonals - descending
            for (i in 0 until m) {
                tasks.add(Runnable { sortDiagonal(i, 0, ascending = false) })
            }

            // Submit all tasks
            val futures = tasks.map { executor.submit(it) }

            // Wait for all tasks to finish
            futures.forEach { it.get() }
        } finally {
            executor.shutdown()
        }

        return grid
    }
}
