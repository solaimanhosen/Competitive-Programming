class Solution {
    private val M = 1_000_000_007L
    private val BASE = 26L

    fun strStr(haystack: String, needle: String): Int {
        if (needle.length > haystack.length) return -1

        var power = 1L
        var pattHash = 0L
        var textHash = 0L
        for (i in needle.indices) {
            pattHash = (pattHash * BASE + (needle[i] - 'a')) % M
            textHash = (textHash * BASE + (haystack[i] - 'a')) % M
            if (i < needle.length - 1) {
                power = (power * BASE) % M
            }
        }

        if (pattHash == textHash &&
                needle == haystack.substring(0, needle.length)) {
            return 0
        }

        for (i in needle.length until haystack.length) {
            textHash -= (power * (haystack[i - needle.length] - 'a')) % M
            textHash = (textHash + M) % M
            textHash = (((textHash * BASE) % M) + (haystack[i] - 'a')) % M

            val start = i - needle.length + 1
            if (pattHash == textHash &&
                    needle == haystack.substring(start, start + needle.length)) {
                return start
            }
        }

        return -1
    }
}
