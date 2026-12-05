
class Solution {
    vector<vector<int>> matrix = vector<vector<int>>(34);
    
    void generate() {
        
        for (int i = 0; i < matrix.size(); i++) {
            matrix[i] = vector<int>(i+1);
        }
        
        for (int i = 0; i < matrix.size(); i++) {
            matrix[i][0] = 1;
            matrix[i][i] = 1;
        }
        
        for (int i = 2; i < matrix.size(); i++) {
            for (int j = 1; j < matrix[i].size() - 1; j++) {
                matrix[i][j] = matrix[i-1][j-1] + matrix[i-1][j];
            }
        }
        
        //return matrix;
    }
public:
    vector<int> getRow(int rowIndex) {
        generate();
        return matrix[rowIndex];
    }
};
