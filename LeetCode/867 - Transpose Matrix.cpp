class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int row = matrix.size();
        int col = matrix[0].size();
        
        vector<vector<int>> mat;

        for (int i = 0; i < col; i++) {
            vector<int> newRow = vector<int>();
            for (int j = 0; j < row; j++) {
                newRow.push_back(matrix[j][i]);
            }
            mat.push_back(newRow);
        }
        
        return mat;
    }
};
