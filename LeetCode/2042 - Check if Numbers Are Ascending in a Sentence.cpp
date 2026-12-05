class Solution {
    bool isNumberOnly(string str) {
        for (char ch : str) {
            if (ch < '0' || ch > '9') return false;
        }
        return true;
    }
public:
    bool areNumbersAscending(string s) {
        stringstream ss (s);
        string word = "";
        int prev = -1;
        while (ss >> word) {
            if (isNumberOnly(word)) {
                int num = stoi(word);
                if (prev >= num) return false;
                prev = num;
            }
        }
        return true;
    }
};
