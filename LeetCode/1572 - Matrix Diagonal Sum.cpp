class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int n = mat.size();
        if (n == 1) return mat[0][0];
        
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += mat[i][i];
        }
        
        for (int i = 0, j = n - 1; i < n && j >= 0; i++, j--) {
            sum += mat[i][j];
        }
        if (n % 2 == 1) {
            sum -= mat[n >> 1][n >> 1];
        }
        return sum;
    }
};
