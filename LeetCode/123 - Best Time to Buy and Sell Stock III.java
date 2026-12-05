class Solution {
    public final static int LIMIT = 100001;
    
    private int[] buy1 = new int[LIMIT];
    private int[] buy2 = new int[LIMIT];
    private int[] sell1 = new int[LIMIT];
    private int[] sell2 = new int[LIMIT];
    
    public int maxProfit(int[] prices) {
        int length = prices.length;
        
        buy1[0] = -prices[0];
        buy2[0] = Integer.MIN_VALUE;
        sell1[0] = 0;
        sell2[0] = 0;
        
        for (int i = 1; i < length; i++) {
            buy1[i] = Math.max(-prices[i], buy1[i-1]);
            buy2[i] = Math.max(sell1[i-1] - prices[i], buy2[i-1]);
            sell1[i] = Math.max(buy1[i-1] + prices[i], sell1[i-1]);
            sell2[i] = Math.max(buy2[i-1] + prices[i], sell2[i-1]);
        }
        
        return Math.max(sell1[length - 1], sell2[length - 1]);
    }
}
