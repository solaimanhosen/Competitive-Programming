class Solution {
public:
    long long maxPoints(vector<vector<int>>& points) {
        int m = points.size();
        int n = points[0].size();
        
        vector<long long> dp = vector<long long>(n, 0);
        
        for (int i = 0; i < n; i++) {
            dp[i] = points[0][i];
        }
        
        for (int j = 1; j < m; j++) {
            vector<long long> left (n);
            vector<long long> right (n);
            vector<long long> curr (n);
            
            left[0] = dp[0];
            right[n - 1] = dp[n - 1];
            
            for (int i = 1; i < n; i++) {
                left[i] = max(left[i-1] - 1, dp[i]);
            }
            
            for (int i = n - 2; i >= 0; i--) {
                right[i] = max(right[i+1] - 1, dp[i]);
            }
            
            for (int i = 0; i < n; i++) {
                curr[i] = points[j][i] + max(left[i], right[i]);
            }
            
            dp = curr;
        }
        
        long long maxi = numeric_limits<long long>::min();
        for (int i = 0; i < n; i++) {
            maxi = max(maxi, dp[i]);
        }
        return maxi;
    }
};
