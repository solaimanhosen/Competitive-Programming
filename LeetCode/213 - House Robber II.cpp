class Solution {
    int collect_max_money(vector<int>&nums, int s, int e) {
        if (s + 1 == e) {
            return max(nums[s], nums[e]);
        }
        int size = (e - s) + 1;
        vector<int> dp = vector<int>(size);
        dp[0] = nums[s];
        dp[1] = nums[s+1];
        
        int maxi = 0;
        for (int i = 2; i < size; i++) {
            maxi = max(maxi, dp[i-2]);
            dp[i] = maxi +  nums[s+i];
        }
        return max(dp[size - 1], dp[size - 2]);
    }
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) {
            return nums[0];
        } else if (nums.size() == 2) {
            return max(nums[0], nums[1]);
        }
        return max(collect_max_money(nums, 0, nums.size() - 2), collect_max_money(nums, 1, nums.size() - 1));
    }
};
