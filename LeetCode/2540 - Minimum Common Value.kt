class Solution {
    fun getCommon(nums1: IntArray, nums2: IntArray): Int {
        var f: Int = 0
        var s: Int = 0

        while (f < nums1.size && s < nums2.size) {
            if (nums1[f] < nums2[s]) ++f
            else if (nums1[f] > nums2[s]) ++s
            else if (nums1[f] == nums2[s]) return nums1[f]
        }

        return -1
    }
}
