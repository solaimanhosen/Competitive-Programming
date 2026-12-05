
class Solution {
    fun getValue(char: Char, charMap: MutableMap<Char, Int>): Int {
        return charMap[char] ?: 0
    }

    fun customSortString(order: String, s: String): String {
        var charMap = mutableMapOf<Char, Int>()
        order.forEachIndexed { index, char ->
            charMap[char] = index + 1
        }

        return s.toCharArray().sortedWith(Comparator { a, b ->
            getValue(a, charMap) - getValue(b, charMap)
        }).joinToString("")
    }
}
