class Solution {
    bool isVowel(char ch) {
        switch(ch) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                return true;
                break;
            default:
                return false;
        }

        return false;
    }

public:
    bool halvesAreAlike(string s) {
        int n = s.length() >> 1;

        int counter = 0;
        for (int i = 0; i < n; ++i) {
            if (isVowel(s[i])) counter++;
        }

        for (int i = n; i < s.length(); ++i) {
            if (isVowel(s[i])) counter--;
        }

        return (counter == 0);      
    }
};
