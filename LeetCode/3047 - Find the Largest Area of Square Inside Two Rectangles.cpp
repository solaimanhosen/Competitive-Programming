class Solution {
    long long getLargestSquareArea(int ax1, int ay1, int ax2, int ay2,
            int bx1, int by1, int bx2, int by2) {
        long long xLength = 0;
        long long yLength = 0;

        if (ax1 < bx2 && bx1 < ax2) {
            xLength = (ax2 - ax1) + (bx2 - bx1);
            xLength -= max(ax2, bx2) - min(ax1, bx1);
        }
        if (ay1 < by2 && by1 < ay2) {
            yLength = (ay2 - ay1) + (by2 - by1);
            yLength -= max(ay2, by2) - min(ay1, by1);
        }

        return min(xLength, yLength) * min(xLength, yLength);
    }

public:
    long long largestSquareArea(vector<vector<int>>& bottomLeft, vector<vector<int>>& topRight) {
        long long largestSquareArea = 0;
        for (int i = 0; i < bottomLeft.size() - 1; ++i) {
            for (int j = i + 1; j < bottomLeft.size(); ++j) {
                largestSquareArea = max(
                        largestSquareArea,
                        getLargestSquareArea(
                                bottomLeft[i][0], bottomLeft[i][1], topRight[i][0], topRight[i][1],
                                bottomLeft[j][0], bottomLeft[j][1], topRight[j][0], topRight[j][1]
                        )
                );
            }
        }

        return largestSquareArea;
    }
};
