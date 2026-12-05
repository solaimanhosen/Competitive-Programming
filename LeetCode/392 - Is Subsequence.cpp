
class Solution {
    int LCS(string a, string b) {
        
        int m = a.length();
        int n = b.length();
        
        if (m == 0 || n == 0) return 0;
        
        vector<vector<int>> dp (m, vector<int>(n, 0));
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (a[i] == b[j]) {
                    dp[i][j] = 1 + (i-1 < 0 || j-1 < 0 ? 0 : dp[i-1][j-1]);
                } else {
                    dp[i][j] = max((j-1 < 0 ? 0 : dp[i][j-1]), i-1 < 0 ? 0 : dp[i-1][j]);
                }
            }
        }
        return dp[m-1][n-1];
    }
public:
    bool isSubsequence(string s, string t) {
        return s.length() == LCS(s, t);
    }
};
