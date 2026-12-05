class Solution {
    map<char, string> charToMorseCode;
    
    void generateMorseCode(vector<string> morseCode) {
        for (int i = 0; i < morseCode.size(); i++) {
            charToMorseCode[i + 'a'] = morseCode[i];
        }
    }
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        generateMorseCode({".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."});
        
        set<string> uniqueTransformedWord;
        
        for (int i = 0; i < words.size(); i++) {
            string transformedWord = "";
            for (int j = 0; j < words[i].size(); j++) {
                transformedWord += charToMorseCode[words[i][j]];
            }
            uniqueTransformedWord.insert(transformedWord);
        }
        return uniqueTransformedWord.size();
    }
};
