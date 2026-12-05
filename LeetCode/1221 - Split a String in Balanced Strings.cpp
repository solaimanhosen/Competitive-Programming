class Solution {
public:
    int balancedStringSplit(string s) {
        int LCount = 0;
        int RCount = 0;
        int count = 0;
        
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == 'L') LCount++;
            else RCount++;
            
            if (LCount == RCount) count++;
        }
        return count;
    }
};
