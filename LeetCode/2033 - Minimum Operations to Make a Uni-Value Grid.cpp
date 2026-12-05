class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        int m = grid.size();
        int n = grid[0].size();
        
        int rem = grid[0][0] % x;
        vector<int> list;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] % x != rem) return -1;
                list.push_back(grid[i][j]);
            }
        }
        sort(list.begin(), list.end());
        int listLength = list.size();
        int median = list[listLength >> 1];
        int count = 0;
        for (int i = 0; i < listLength; i++) {
            count += abs(median - list[i])/x;
        }
        return count;
    }
};
