class Solution {
    int getSum(int s, int k, const auto& arr, auto dp) {
        if (s >= arr.size()) return 0;
        if (dp[s] != -1) return dp[s];

        int currMax = 0, maxSum = 0;
        for (int i = s; i < min((int) arr.size(), s + k); ++i) {
            currMax = max(currMax, arr[i]);
            maxSum = max(maxSum, currMax * (i - s + 1) + getSum(i + 1, k, arr, dp));
        }

        return dp[s] = maxSum;
    }

public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int dp[arr.size()];
        fill(dp, dp + arr.size(), -1);

        return getSum(0, k, arr, dp);
    }
};
