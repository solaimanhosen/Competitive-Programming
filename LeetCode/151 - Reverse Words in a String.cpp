class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        vector<string> wordList;
        
        string word = "";
        while (ss >> word) {
            wordList.push_back(word);
        }
        reverse(wordList.begin(), wordList.end());
        string result = "";
        int count = 0;
        for (string& word : wordList) {
            if (count) result += " ";
            result += word;
            count++;
        }
        return result;
    }
};
