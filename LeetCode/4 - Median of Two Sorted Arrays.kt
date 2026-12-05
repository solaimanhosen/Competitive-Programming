class Solution {
    fun findMedianSortedArrays(nums1: IntArray, nums2: IntArray): Double {
        if (nums1.size > nums2.size) {
            return findMedianSortedArrays(nums2, nums1)
        }

        val n = nums1.size
        val m = nums2.size

        val totalElements = n + m
        val leftSize = (totalElements + 1) / 2

        var low = 0
        var high = n

        while (low <= high) {
            val leftSize1 = ((high - low) / 2) + low
            val leftSize2 = leftSize - leftSize1

            val maxLeftNums1 = if (leftSize1 == 0) Int.MIN_VALUE else nums1[leftSize1 - 1]
            val minRightNums1 = if (leftSize1 == n) Int.MAX_VALUE else nums1[leftSize1]

            val maxLeftNums2 = if (leftSize2 == 0) Int.MIN_VALUE else nums2[leftSize2 - 1]
            val minRightNums2 = if (leftSize2 == m) Int.MAX_VALUE else nums2[leftSize2]

            if (maxLeftNums1 > minRightNums2) {
                high = leftSize1 - 1
            } else if (maxLeftNums2 > minRightNums1) {
                low = leftSize1 + 1
            } else {
                return if (totalElements % 2 == 1) {
                    maxOf(maxLeftNums1, maxLeftNums2).toDouble()
                } else {
                    (maxOf(maxLeftNums1, maxLeftNums2) + minOf(minRightNums1, minRightNums2)) / 2.0
                }
            }
        }

        return 0.0
    }
}
