class Solution {
    fun Int.isNonZeroInteger(): Boolean =
        this.toString().all { it != '0'}

    fun getNoZeroIntegers(n: Int): IntArray =
        (1..n / 2)
                .firstOrNull { 
                    it.isNonZeroInteger() && (n - it).isNonZeroInteger()
                }
                ?.let { intArrayOf(it, n - it) } 
                ?: intArrayOf()
}
