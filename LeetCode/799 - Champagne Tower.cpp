class Solution {
public:
    double champagneTower(int poured, int query_row, int query_glass) {
        vector<vector<double>> grid (100, vector<double>(100, 0));
        
        grid[0][0] = (double)poured;
        
        for (int i = 0; i < 100 - 1; i++) {
            for (int j = 0; j <= i; j++) {
                if (grid[i][j] > 1.00) {
                    double overflow = grid[i][j] - 1;
                    grid[i+1][j] += overflow / 2.0;
                    grid[i+1][j+1] += overflow / 2.0;
                    grid[i][j] = 1;
                }
            }
        }
        
        if (grid[query_row][query_glass] > 1.00)
            grid[query_row][query_glass] = 1.00;
        
        return grid[query_row][query_glass];
    }
};
