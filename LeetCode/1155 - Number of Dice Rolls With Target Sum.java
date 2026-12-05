class Solution {
    public static final int MOD = 1000000007;
    public int numRollsToTarget(int n, int values, int target) {
        int[][] dp = new int[n + 1][target + 1];

        dp[0][0] = 1;

        for (int i = 1; i <= n; ++i) {
            for (int j = 0; j <= target; ++j) {
                for (int k = 1; k <= Math.min(values, j); ++k) {
                    dp[i][j] = (dp[i][j] + dp[i-1][j-k]) % MOD;
                }
            }
        }

        return dp[n][target];
    }
}
