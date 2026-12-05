class Solution {
public:
    int rob(vector<int>& nums) {
        int length = nums.size();

        if (length == 1) {
            return nums[0];
        } else if (length == 2) {
            return max(nums[0], nums[1]);
        }
 
        vector<int> dp(nums.size(), 0);

        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);
        //dp[2] = max(dp[1], nums[2] + dp[0]);

        for (int i = 2; i < length; i++) {
            dp[i] = max(dp[i-1], nums[i] + dp[i-2]);
        }

        return max(dp[length - 1], dp[length-2]);
    }
};
