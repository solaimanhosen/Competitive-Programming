class Solution {
    vector<int> dp;
    
public:
    Solution() {
        dp = vector<int>(50005);
        for (int i = 0; i < 50005; i++) {
            dp[i] = -1;
        }
    }

    bool canReach(vector<int>& arr, int pos) {
        if (pos < 0 || pos >= arr.size()) return false;
        
        if (dp[pos] != -1) return dp[pos];
        
        if (arr[pos] == 0) {
            return dp[pos] = 1;
        }
        dp[pos] = 0;
        return dp[pos] = canReach(arr, pos - arr[pos]) || canReach(arr, pos + arr[pos]);
    }
};
