class Solution {
public:
    string sortString(string s) {
        map<char, int> mm;
        for (int i = 0; i < s.length(); i++) {
            mm[s[i]]++;
        }
        
        string result = string();
        
        while (result.length() < s.length()) {
            for (char ch = 'a'; ch <= 'z'; ch++) {
                if (mm[ch] > 0) {
                    result += ch;
                    mm[ch]--;
                }
            }
            
            for (char ch = 'z'; ch >= 'a'; ch--) {
                if (mm[ch] > 0) {
                    result += ch;
                    mm[ch]--;
                }
            }
        }
        return result;
    }
};
