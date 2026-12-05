class Solution {
    fun new21Game(n: Int, k: Int, maxPts: Int): Double {
        // Edge cases
        if (k == 0 || n >= k - 1 + maxPts) {
            return 1.0
        }

        val dp: DoubleArray = DoubleArray(n + 1)
        dp[0] = 1.0

        var windowSum: Double = 1.0
        var result: Double = 0.0
        for (i in 1..n) {
            dp[i] = windowSum / maxPts
            if (i < k) {
                // game continues, keep the probability for future use
                windowSum += dp[i]
            } else {
                // game stops here, add the prob to result
                result += dp[i]
            }

            // maintain the sliding window size of maxPts
            if (i - maxPts >= 0) {
                windowSum -= dp[i - maxPts]
            }
        }

        return result
    }
}
