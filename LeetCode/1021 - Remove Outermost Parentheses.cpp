class Solution {
public:
    string removeOuterParentheses(string s) {
        string result = "";
        int count = 0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(') {
                count++;
                if (count == 1) continue;
            }
            if (s[i] == ')') {
                count--;
                if (count == 0) continue;
            }
            result += s[i];
        }
        return result;
    }
};
