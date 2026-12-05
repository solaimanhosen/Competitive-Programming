class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char, int> hashMap;
        
        for (int i = 0; i < t.size(); i++) {
            hashMap[t[i]]++;
        }
        for (int i = 0; i < s.size(); i++) {
            hashMap[s[i]]--;
        }
        
        for (char ch = 'a'; ch <= 'z'; ch++) {
            if (hashMap[ch] > 0) {
                return ch;
            }
        }
        return NULL;
    }
};
