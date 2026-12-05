class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maximumBalance = 0;
        for (int i = 0; i < accounts.size(); i++) {
            int balance = 0;
            for (int j = 0; j < accounts[i].size(); j++) {
                balance += accounts[i][j];
            }
            maximumBalance = max(maximumBalance, balance);
        }
        return maximumBalance;
    }
};
