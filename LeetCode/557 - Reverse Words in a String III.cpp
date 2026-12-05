class Solution {
public:
    string reverseWords(string s) {
        string word = "";
        string reverseString = "";
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == ' ') {
                reverse(word.begin(), word.end());
                reverseString += (word + ' ');
                word = "";
            } else {
                word += s[i];
            }
        }
        reverse(word.begin(), word.end());
        reverseString += word;
        return reverseString;
    }
};
