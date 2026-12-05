class Solution {
public:
    string sortSentence(string s) {
        map<int, string> words;
        
        string word = "";
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == ' ') continue;
            if (s[i] >= '0' && s[i] <= '9') {
                int index = s[i] - '0';
                words[index] = word;
                word = "";
            } else {
                word += s[i];
            }
        }
        string sentence = "";
        for (map<int, string>::iterator it = words.begin(); it != words.end(); it++) {
            if (it->first > 1) sentence += " ";
            sentence += it->second;
        }
        return sentence;
    }
};
