class Solution {
public:
    int getMaximumGenerated(int n) {
        if (n == 0) return 0;
        if (n == 1) return 1;
        
        vector<int> nums = vector<int>(n + 1, 0);
        
        nums[0] = 0;
        nums[1] = 1;
        
        int maxi = -1;
        for (int i = 2; i < nums.size(); i++) {
            if (i % 2 == 1) {
                nums[i] = nums[i>>1] + nums[(i>>1) + 1];
            } else {
                nums[i] = nums[i>>1];
            }
            maxi = max(maxi, nums[i]);
        }
        return maxi;
    }
};
