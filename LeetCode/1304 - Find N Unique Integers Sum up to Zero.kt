class Solution {
    fun sumZero(n: Int): IntArray =
        (1..n / 2).flatMap { listOf(it, -it) }
                .let { if (n % 2 == 0) it else it + 0 }.toIntArray()
}
