const int LIMIT = 201;
class NumMatrix {
    int matrix[LIMIT][LIMIT];
    int row;
    int col;
    
public:
    NumMatrix(vector<vector<int>>& matrix) {
        row = matrix.size();
        col = matrix[0].size();
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                this->matrix[i][j] = matrix[i][j];
                if (i > 0) this->matrix[i][j] += this->matrix[i-1][j];
                if (j > 0) this->matrix[i][j] += this->matrix[i][j-1];
                if (i > 0 && j > 0) this->matrix[i][j] -= this->matrix[i-1][j-1];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        long sum = matrix[row2][col2];
        if (row1 > 0) sum -= matrix[row1-1][col2];
        if (col1 > 0) sum -= matrix[row2][col1-1];
        if (row1 > 0 && col1 > 0) sum += matrix[row1-1][col1-1];
        return (int)sum;
    }
};
