class Solution {
    
    private int[] dp = new int[46];
    
    public Solution() {
        
        dp[0] = 1;
        dp[1] = 1;
        
        for (int i = 2; i <= 45; i++) {
            dp[i] = dp[i - 1] + dp[i - 2];
        }
    }
    
    public int climbStairs(int n) {
        return dp[n];
    }
}
