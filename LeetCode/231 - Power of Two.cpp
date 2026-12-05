class Solution {
    int getLog2(long long n) {
        if (n < 0) {
            return -log2(-n);
        }

        return (int) log2(n);
    }
public:
    bool isPowerOfTwo(int n) {
        if (n == 0) return false;

        int x = getLog2(n);
        if (pow(2, x) == n) return true;
        return false;
    }
};
