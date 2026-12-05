class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {     
        sort(points.begin(), points.end());

        int numOfArrows = 0;
        auto currPoint = points.begin();
        while (currPoint != points.end()) {
            auto nextPoint = next(currPoint);
            while (nextPoint != points.end() && (*currPoint)[1] >= (*nextPoint)[0]) {
                if ((*currPoint)[1] > (*nextPoint)[1]) {
                    currPoint = nextPoint;
                }
                nextPoint = next(nextPoint);
            }
            currPoint = nextPoint;
            numOfArrows++;
        }

        return numOfArrows;
    }
};
