class Solution {
public:
    static const int LIMIT = 100001;
    
    int maxProfit(vector<int>& prices) {
        int length = prices.size();
        
        buy1[0] = -prices[0];
        buy2[0] = INT_MIN;
        sell1[0] = 0;
        sell2[0] = 0;
        
        for (int i = 1; i < length; i++) {
            buy1[i] = max(-prices[i], buy1[i-1]);
            buy2[i] = max(sell1[i-1] - prices[i], buy2[i-1]);
            sell1[i] = max(buy1[i-1] + prices[i], sell1[i-1]);
            sell2[i] = max(buy2[i-1] + prices[i], sell2[i-1]);
        }
        
        return max(sell1[length - 1], sell2[length - 1]);
    }
private:
    int buy1[LIMIT];
    int buy2[LIMIT];
    int sell1[LIMIT];
    int sell2[LIMIT];
};
