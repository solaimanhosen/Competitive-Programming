class Solution {
    char shift(char c, char x) {
        return c + x - '0';
    }
public:
    string replaceDigits(string s) {
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                s[i] = shift(s[i - 1], s[i]);
            }
        }
        return s;
    }
};
