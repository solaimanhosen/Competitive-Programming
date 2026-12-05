class Solution {
    fun zeroFilledSubarray(nums: IntArray): Long {
        var subarrayCount: Long = 0L
        var zeroCount: Long = 0L

        nums.forEach { num ->
            if (num == 0) {
                zeroCount += 1
                subarrayCount += zeroCount
            } else {
                zeroCount = 0
            }
        }

        return subarrayCount
    }
}
