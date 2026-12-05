class Solution {
    fun addDigits(num: Int): Int {
        if (num <= 9) return num

        var result = 0
        var temp = num
        while (temp > 0) {
            result += temp % 10
            temp /= 10
        }

        return addDigits(result)
    }
}
