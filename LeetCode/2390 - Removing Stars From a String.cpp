class Solution {
public:
    string removeStars(string s) {
        vector<char> charList = vector<char>();
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '*') {
                charList.pop_back();
                continue;
            }
            charList.push_back(s[i]);
        }

        return string(charList.data(), charList.size());
    }
};
