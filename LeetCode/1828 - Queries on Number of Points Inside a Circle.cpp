class Solution {
    int findIndex(vector<vector<int>>& points, int x, int r) {
        int low = 0;
        int high = points.size();
        
        while (low < high) {
            int mid = low + ((high - low) >> 1);
            
            if (points[mid][0] < x - r) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        return high;
    }

    int find_distance(vector<int> a, vector<int> b) {
        int x_diff = a[0] - b[0];
        int y_diff = a[1] - b[1];
        return x_diff * x_diff + y_diff * y_diff;
    }
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        vector<int> answer = vector<int>();
        sort(points.begin(), points.end());
        
        for (auto query : queries) {
            int x = query[0];
            int y = query[1];
            int r = query[2];
            
            int count = 0;
            
            int index = findIndex(points, x, r);
            for (int i = index; i < points.size() && points[i][0] <= x + r; i++) {
                int distance = find_distance({x, y}, points[i]);
                if (distance <= r * r) {
                    count++;
                }
            }
            answer.emplace_back(count);
        }
        
        return answer;
    }
};
