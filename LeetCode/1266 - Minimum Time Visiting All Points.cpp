class Solution {
public:
    int minTimeToVisitAllPoints(vector<vector<int>>& points) {
        int length = points.size();
        if (length == 1) return 0;
        
        int cost = 0;
        for (int i = 0; i < length - 1; i++) {
            int x_diff = abs(points[i][0] - points[i+1][0]);
            int y_diff = abs(points[i][1] - points[i+1][1]);
            int min_diff = min(x_diff, y_diff);
            
            if (min_diff != 0) cost += min_diff;
            if (x_diff != y_diff) cost += abs(x_diff - y_diff);
        }
        return cost;
    }
};
