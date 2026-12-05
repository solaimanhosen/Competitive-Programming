class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        long long int originalNum = x;
        long long int reversedNum = 0;
        while(x) {
            int lastDigit = x % 10;
            reversedNum = (reversedNum * 10) + lastDigit;
            x = x / 10;
        }
        if (originalNum == reversedNum) return true;
        return false;
    }
};
