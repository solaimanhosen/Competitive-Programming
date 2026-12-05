class Solution {
    static const int INF = 100000;
    vector<vector<int>> memo;

    int getMemo(int row, int col) {
        if (col < 0 || col >= memo[0].size()) return INF;
        return memo[row][col];
    }

public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int numOfRow = matrix.size();
        int numOfCol = matrix[0].size();

        memo = vector<vector<int>>(numOfRow, vector<int>(numOfCol, 0));

        for (int col = 0; col < numOfCol; ++col) {
            memo[0][col] = matrix[0][col];
        }

        for (int row = 1; row < numOfRow; ++row) {
            for (int col = 0; col < numOfCol; ++col) {
                memo[row][col] = matrix[row][col] + min(
                    min(
                        getMemo(row - 1, col - 1),
                        getMemo(row - 1, col + 1)
                    ),
                    getMemo(row - 1, col)
                );
            }
        }

        int mini = INT_MAX;
        for (int col = 0; col < numOfCol; ++col) {
            mini = min(mini, memo[memo.size() - 1][col]);
        }

        return mini;
    }
};
