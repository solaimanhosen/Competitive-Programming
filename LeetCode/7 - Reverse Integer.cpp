class Solution {
    int calDigit(int num) {
        int count = 0;
        while(num) {
            count++;
            num/=10;
        }
        return count;
    }
    int reverseInteger(int num) {
        int result = 0;
        while(num) {
            int remainder = num % 10;
            result = result * 10 + remainder;
            num/=10;
        }
        return result;
    }
public:
    int reverse(int x) {
        int num = x;
        int result = 0;
        
        int digit = calDigit(num);
        int remainder = num % 10;
        
        if (num >= 0) {
            
            if (digit >= 10 && remainder > 2) {
                return 0;
            }
            
            remainder = num % 10;
            result = result + (remainder * pow(10, digit-1));
            int reverseNumber = reverseInteger(num/10);
            
            if (INT_MAX - result < reverseNumber)
                return 0;
            return result + reverseNumber;
        } else {
            
            if (digit >= 10 && remainder < -2) {
                return 0;
            }
            
            remainder = num % 10;
            result = result + (remainder * pow(10, digit-1));
            int reverseNumber = reverseInteger(num/10);
            
            if (INT_MIN - result > reverseNumber)
                return 0;
            return result + reverseNumber;
        }
        return result;
    }
};
