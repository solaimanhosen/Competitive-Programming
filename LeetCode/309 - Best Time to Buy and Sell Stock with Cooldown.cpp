class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int rest = 0;
        int buy = -prices[0];
        int sell = -1001;
        
        for (int i = 1; i < n; i++) {
            int prev_sell = sell;
            sell = buy + prices[i];
            buy = max(rest - prices[i], buy);
            rest = max(rest, prev_sell);
        }
        return max(rest, sell);
    }
};
