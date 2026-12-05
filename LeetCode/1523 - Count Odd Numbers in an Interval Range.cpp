class Solution {
    int getOdds(int num) {
        if ((num & 1) == 1) return num >> 1;
        return (num - 1) >> 1;
    }
public:
    int countOdds(int low, int high) {
        return getOdds(high) - getOdds(low - 1);
    }
};
