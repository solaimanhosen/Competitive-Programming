class SubrectangleQueries {
    vector<vector<int>>* matrix;
    vector<vector<int>> subMatrixs;
public:
    SubrectangleQueries(vector<vector<int>>& rectangle) {
        matrix = &rectangle;
    }
    
    void updateSubrectangle(int row1, int col1, int row2, int col2, int newValue) {
        subMatrixs.emplace_back((vector<int>){row1, col1, row2, col2, newValue});
    }
    
    int getValue(int row, int col) {
        for (auto it = subMatrixs.rbegin(); it != subMatrixs.rend(); it++) { 
            if ((*it)[0] <= row && row <= (*it)[2] && (*it)[1] <= col && col <= (*it)[3]) {
                return (*it)[4];
            }
        }
        return (*matrix)[row][col];
    }
};

/**
 * Your SubrectangleQueries object will be instantiated and called as such:
 * SubrectangleQueries* obj = new SubrectangleQueries(rectangle);
 * obj->updateSubrectangle(row1,col1,row2,col2,newValue);
 * int param_2 = obj->getValue(row,col);
 */
