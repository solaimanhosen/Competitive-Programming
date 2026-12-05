class Solution {
    static const int MOD = 1000000007;

    vector<vector<int>> dp;

    int numOfWays(int sum, int taken, int n, int k, int target) {
        if (taken > n) return 0;
        if (sum > target) return 0;
        if (taken == n && sum == target) return 1;
        if (dp[taken][sum] != -1) return dp[taken][sum];

        int count = 0;
        for (int i = 1; i <= k; ++i) {
            count = (count + numOfWays(sum + i, taken + 1, n, k, target)) % MOD;
        }

        dp[taken][sum] = count;

        return count;
    }
public:
    int numRollsToTarget(int n, int k, int target) {
        dp = vector<vector<int>>(31, vector<int>(1001, -1));

        return numOfWays(0, 0, n, k, target);
    }
};
