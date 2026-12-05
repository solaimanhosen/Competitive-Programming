class Solution {
public:
    vector<int> countBits(int n) {
        
        vector<int> ans = vector<int> (n + 1);
        ans[0] = 0;
        
        for (int i = 1; i <= n; i++) {
            if (i & 1) {
                ans[i] = ans[i >> 1] + 1;
            } else {
                ans[i] = ans[i >> 1];
            }
        }
        
        return ans;
    }
};
