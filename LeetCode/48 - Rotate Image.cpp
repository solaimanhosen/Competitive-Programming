class Solution {
    void transpose(auto& matrix) {
        for (int i = 0; i < matrix.size(); ++i) {
            for (int j = i + 1; j < matrix.size(); ++j) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
    }

    void reflect(auto& matrix) {
        for (int i = 0; i < matrix.size(); ++i) {
            for (int j = 0; j < matrix.size() >> 1; ++j) {
                swap(matrix[i][j], matrix[i][matrix.size() - 1 - j]);
            }
        }
    }

public:
    void rotate(vector<vector<int>>& matrix) {
        transpose(matrix);
        reflect(matrix);
    }
};
