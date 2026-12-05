class Solution {
    int gcd(int a, int b) {
        if (a == 0) return b;
        if (b == 0) return a;
        
        if (a > b) swap(a, b);
        int r = b % a;
        return gcd(a, r);
    }
public:
    int findGCD(vector<int>& nums) {
        int mini = INT_MAX;
        int maxi = INT_MIN;
        
        for (int i = 0; i < nums.size(); i++) {
            mini = min(mini, nums[i]);
            maxi = max(maxi, nums[i]);
        }
        return gcd(mini, maxi);
    }
};
