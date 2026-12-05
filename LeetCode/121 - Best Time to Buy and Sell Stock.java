class Solution {
    public int maxProfit(int[] prices) {
        int len = prices.length;
        int max = prices[len - 1];
        int profit = 0;
        
        for (int i = len - 1; i >= 0; i--) {
            if (prices[i] <= max) {
                profit = Math.max(profit, max - prices[i]);
            } else {
                max = prices[i];
            }
        }
        return profit;
    }
}
