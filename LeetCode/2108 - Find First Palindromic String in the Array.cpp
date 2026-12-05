class Solution {
    bool isPalindrome(string& str) {
        for (int i = 0; i < (str.size() >> 1); ++i) {
            if (str[i] != str[str.size() - i - 1]) return false;
        }

        return true;
    }

public:
    string firstPalindrome(vector<string>& words) {
        for (string str : words) {
            if (isPalindrome(str)) return str;
        }

        return string();
    }
};
