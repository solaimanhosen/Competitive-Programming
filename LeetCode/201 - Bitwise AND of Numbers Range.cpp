class Solution {

public:
    int rangeBitwiseAnd(int left, int right) {
        int result = 0;
        
        for (int bit = 30; bit >= 0; bit--) {
            if ((left & (1 << bit)) != (right & (1 << bit))) {
                break;
            } else {
                result |= (left & (1 << bit));
            }
        }
        return result;
    }
};
