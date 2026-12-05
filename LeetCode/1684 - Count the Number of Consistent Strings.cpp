class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        map<char, bool> allowedChar;
        
        for (char ch : allowed) allowedChar[ch] = true;
        int count = 0;
        for (string word : words) {
            count++;
            for (char ch : word) {
                if (allowedChar[ch] == false) {
                    count--;
                    break;
                }
            }
        }
        return count;
    }
};
