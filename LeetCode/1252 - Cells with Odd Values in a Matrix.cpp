class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {
        vector<vector<int>> matrix (m, vector<int>(n, 0));
        
        for (int i = 0; i < indices.size(); i++) {
            int row = indices[i][0];
            int col = indices[i][1];
            
            for (int j = 0; j < n; j++) {
                matrix[row][j]++;
            }
            for (int j = 0; j < m; j++) {
                matrix[j][col]++;
            }
        }
        int count = 0;
        for (auto row : matrix) {
            for (int num : row) {
                if (num % 2 == 1) count++;
            }
        }
        return count;
    }
};
