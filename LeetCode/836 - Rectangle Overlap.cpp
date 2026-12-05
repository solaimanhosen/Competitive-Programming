class Solution {
    class Rect {
    public:
        int x1;
        int y1;
        int x2;
        int y2;
    };

public:
    bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
        Rect rect1 = {rec1[0], rec1[1], rec1[2], rec1[3]};
        Rect rect2 = {rec2[0], rec2[1], rec2[2], rec2[3]};

        if (rect1.x1 < rect2.x2 && rect2.x1 < rect1.x2
                && rect1.y1 < rect2.y2 && rect2.y1 < rect1.y2) {
            return true;
        }

        return false;
    }
};
