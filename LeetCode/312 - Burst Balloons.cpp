class Solution {    
public:
    int maxCoins(vector<int>& v) {
        const int n = v.size();
        vector<vector<int>> dp (n, vector<int>(n));

        for (int L = n-1; L >=0; L--) {
            for (int R = L; R < n; R++) {
                for (int i = L; i <= R; i++) {
                    dp[L][R] = max(dp[L][R], (L?v[L-1]:1)*v[i]*(R==n-1?1:v[R+1])
                            + (L>i-1?0:dp[L][i-1]) + (i+1>R?0:dp[i+1][R]));
                }
            }
        }

        return dp[0][n-1];
    }
};
