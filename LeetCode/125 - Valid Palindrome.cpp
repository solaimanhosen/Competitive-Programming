class Solution {
    bool isLower(const char& ch) {
        return ch >= 'a' && ch <= 'z';
    }
    
    bool isUpper(const char& ch) {
        return ch >= 'A' && ch <= 'Z';
    }
    
    bool isNumber(const char& ch) {
        return ch >= '0' && ch <= '9';
    }
    
public:
    bool isPalindrome(string s) {
        string ss;
        for (int i = 0; i < s.length(); i++) {
            if (isLower(s[i]) || isUpper(s[i]) || isNumber(s[i])) {
                ss += s[i];
            }
        }
        
        for_each(ss.begin(), ss.end(), [](char& ch) {
            ch = std::tolower(ch);
        });
        
        int len = ss.length();
        for (int i = 0; i < (len >> 1); i++) {
            if (ss[i] != ss[len - (i + 1)]) return false;
        }
        return true;
    }
};
