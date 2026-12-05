class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (i > 0) matrix[i][j] += matrix[i-1][j];
                if (j > 0) matrix[i][j] += matrix[i][j-1];
                if (i > 0 &&  j > 0) matrix[i][j] -= matrix[i-1][j-1];
            }
        }

        int count = 0;
        for (int window = 1; window <= m; window++) {
            for (int i = 0; i + window <= m; i++) {
                
                unordered_map<int, int> mm;
                mm[0] = 1;
                int row = i + window - 1;
                
                for (int col = 0; col < n; col++) {
                    int sum = matrix[row][col];
                    if (i > 0) sum -= matrix[i - 1][col];
                    
                    if (mm[sum - target]) {
                        count += mm[sum - target];
                    }
                    mm[sum]++;
                }
            }
        }

        return count;
    }
};
