class Solution {
public:
    int countGoodRectangles(vector<vector<int>>& rectangles) {
        map<int, int> count;

        for (int i = 0; i < rectangles.size(); i++) {
            int index = min(rectangles[i][0], rectangles[i][1]);
            count[index]++;
        }        
        return count.rbegin()->second;
    }
};
