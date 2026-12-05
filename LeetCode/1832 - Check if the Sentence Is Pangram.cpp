class Solution {
public:
    bool checkIfPangram(string sentence) {
        vector<int> mark = vector<int>(26, 0);
        
        for (int i = 0; i < sentence.length(); i++) {
            mark[sentence[i] - 'a']++;
        }
        
        for (int i = 0; i < mark.size(); i++) {
            if (mark[i] == 0) return false;
        }
        return true;
    }
};
