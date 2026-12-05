class Solution {
    fun lengthOfLastWord(s: String): Int =
        s.trim().substringAfterLast(" ").length
}
