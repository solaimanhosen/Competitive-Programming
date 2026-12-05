class Solution {
    fun minimumLength(s: String): Int {
        var i: Int = 0
        var j: Int = s.length - 1
        while (i < s.length && j >= 0 && i < j && s[i] == s[j]) {
            while (i < s.length - 1 && s[i] == s[i + 1]) i++
            while (j > 0 && s[j] == s[j - 1]) j--
            i++
            j--
        }

        return if (i > j) 0 else  j - i + 1
    }
}
