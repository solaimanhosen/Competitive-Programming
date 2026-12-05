class Solution {
     
    vector<vector<int>> dp;
    int row;
    int col;
    
    void init(int m, int n) {
        row = m;
        col = n;
        dp = vector<vector<int>>(m + 1, vector<int>(n + 1, -1));
    }
    
    int getVal(vector<vector<int>>& dungeon, int m, int n) {
        if (m == row || n == col) {
            return INT_MAX;
        }
        
        if (m == row - 1 && n == col - 1) {
            return dungeon[m][n] <= 0 ? -dungeon[m][n] + 1 : 1;
        }
        
        if (dp[m][n] != -1) return dp[m][n];
        int needHp = min(getVal(dungeon, m, n + 1), getVal(dungeon, m + 1, n)) - dungeon[m][n];
        dp[m][n] = needHp <= 0 ? 1 : needHp;
        return dp[m][n];
    }
    
public:
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int m = dungeon.size();
        int n = dungeon[0].size();
        
        init(m, n);
        return getVal(dungeon, 0, 0);
    }
};
