class Solution {
public:
    int mySqrt(int x) {
        long long l = 0;
        long long h = x;
        
        while (l < h) {
            long long int m = l + ((h - l) >> 1);
            long long xx = m * m;
            if (xx == x) return m;
            else if (xx < x) {
                l = m + 1;
            } else if (xx > x) {
                h = m;
            }
        }
        if (l * l == x) return l;
        return l - 1;
    }
};
