class Solution {
    class Rect {
    public:
        int x1;
        int y1;
        int x2;
        int y2;

        int getArea() {
            return (x2 - x1) * (y2 - y1);
        }
    };

public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
        Rect rect1 = {ax1, ay1, ax2, ay2};
        Rect rect2 = {bx1, by1, bx2, by2};

        int xLength = 0;
        int yLength = 0;

        if (rect1.x1 < rect2.x2 && rect2.x1 < rect1.x2) {
            xLength = (rect1.x2 - rect1.x1) + (rect2.x2 - rect2.x1);
            xLength -= max(rect1.x2, rect2.x2) - min(rect1.x1, rect2.x1);
        }

        if (rect1.y1 < rect2.y2 && rect2.y1 < rect1.y2) {
            yLength = (rect1.y2 - rect1.y1) + (rect2.y2 - rect2.y1);
            yLength -= max(rect1.y2, rect2.y2) - min(rect1.y1, rect2.y1);
        }

        return rect1.getArea() + rect2.getArea() - (xLength * yLength);
    }
};
