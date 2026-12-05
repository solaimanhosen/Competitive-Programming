class Solution {
public:
    int numSquares(int n) {
        vector<int> perfectSquareCount (n + 1, INT_MAX);
        perfectSquareCount[0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j * j <= i; j++) {
                perfectSquareCount[i] = min(perfectSquareCount[i], perfectSquareCount[i - j*j] + 1);
            }
        }
        return perfectSquareCount[n];
    }
};
