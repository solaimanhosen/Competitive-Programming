
class Solution {

    public int combinationSum4(int[] nums, int target) {
        int[] dp = new int[target + 1];
        
        dp[0] = 1;
        for (int i = 0; i <= target; ++i) {
            for (int j = 0; j < nums.length; ++j) {
                if (i - nums[j] < 0) continue;
                dp[i] += dp[i - nums[j]];
            }
        }

        return dp[target];
    }
}


// 1: [1]
// 2: [1, 1], [2]
// 3: [1, 1, 1], [1, 2], [2, 1]
// 4: [1, 1, 1, 1], [1, 1, 2], [1, 2, 1], [2, 1, 1], [1, 3], [3, 1], [2, 2]
