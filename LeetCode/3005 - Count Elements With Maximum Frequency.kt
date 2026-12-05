class Solution {
    fun maxFrequencyElements(nums: IntArray): Int {
        var freq: IntArray = IntArray(101)

        nums.forEach { num -> 
            freq[num]++
        }

        var maxFreq: Int = 0
        var freqCount: Int = 0
        (1..100).iterator().forEach { it ->
            if (maxFreq < freq[it]) {
                maxFreq = freq[it]
                freqCount = freq[it]
            } else if (maxFreq == freq[it]) {
                freqCount += freq[it]
            }
        }

        return freqCount
    }
}
