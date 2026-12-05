class Solution {
public:
    string truncateSentence(string s, int k) {
        stringstream ss(s);
        string sentence = "";
        string word;
        while(k--) {
            ss >> word;
            sentence += word;
            if (k) sentence += " ";
        }
        return sentence;
    }
};
