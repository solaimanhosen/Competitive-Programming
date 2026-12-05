class Solution {
    bool targetSum(vector<vector<bool>>& dp, int pos, int target, vector<int>& nums) {
        if (pos >= nums.size()) return false;
        if (dp[pos][target] == false) return false;
        if (nums[pos] == target) {
            return dp[pos][target] = true;
        }

        if (nums[pos] < target) {
            dp[pos][target] = targetSum(dp, pos + 1, target - nums[pos], nums);
            if (dp[pos][target]) return true;
        }

        return dp[pos][target] = targetSum(dp, pos + 1, target, nums);
    }
public:
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for (int num : nums) {
            sum += num;
        }
        if (sum % 2 == 1) return false;
        vector<vector<bool>> dp (201, vector<bool> (20001, true));
        
        return targetSum(dp, 0, sum / 2, nums);
    }
};
