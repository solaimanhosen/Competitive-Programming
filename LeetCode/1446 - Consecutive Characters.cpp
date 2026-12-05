class Solution {
public:
    int maxPower(string s) {
        int maxPow = 1;
        int pow = 1;
        
        for (int i = 1; i < s.length(); i++) {
            if (s[i] == s[i-1]) {
                pow++;
                maxPow = max(maxPow, pow);
            } else {
                pow = 1;
            }
        }
        return maxPow;
    }
};
