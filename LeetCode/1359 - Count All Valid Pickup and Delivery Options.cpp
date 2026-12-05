class Solution {
private:
    const int MOD = 1e9+7;
    vector<vector<long>> dp;
    
    long getCount(int unpicked, int undelivered) {
        if (unpicked == 0 && undelivered == 0) {
            return 1;
        }
        if (unpicked < 0 || undelivered < 0 || unpicked > undelivered) {
            return 0;
        }
        if (dp[unpicked][undelivered]) {
            return dp[unpicked][undelivered];
        }

        long count = 0;
        count = unpicked * getCount(unpicked - 1, undelivered) % MOD;
        count += (undelivered - unpicked) * getCount(unpicked, undelivered - 1) % MOD;
        return dp[unpicked][undelivered] = count % MOD;
    }
public:
    int countOrders(int n) {
        dp = vector<vector<long>> (n + 1, vector<long> (n + 1, 0));
        return (int) getCount(n, n);
    }
};
