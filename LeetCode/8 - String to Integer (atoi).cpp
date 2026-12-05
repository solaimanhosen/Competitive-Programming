class Solution {
    bool isLimitOverFlown(long num) {
        if (num < 0) return num < numeric_limits<int>::min();
        return num > numeric_limits<int>::max();
    }
    
    bool isDigit(char ch) {
        return ch >= '0' && ch <= '9';
    }

    bool isLetter(char ch) {
        return (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z');
    }

public:
    int myAtoi(string s) {
        bool isNegative = false;
        bool isOverflow = false;
        bool shouldIgnore = false;
        long num = 0;

        for (int i = 0; i < s.length() && !isOverflow; ++i) {
            if (isLetter(s[i]) || (shouldIgnore && !isDigit(s[i])) || s[i] == '.') break;
            if (s[i] == ' ') continue;

            shouldIgnore = true;

            if (isDigit(s[i])) {
                num = (num * 10) + (int) (s[i] - '0');
                isOverflow = isNegative ? isLimitOverFlown(-num) : isLimitOverFlown(num);
            } else if (s[i] == '-') {
                isNegative = true;
            }
        }

        if (isOverflow) {
            if (isNegative) return numeric_limits<int>::min();
            return numeric_limits<int>::max();
        }
        
        return isNegative ? -num : num;
    }
};
