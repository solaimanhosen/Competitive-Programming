class Solution {
public:
    int firstUniqChar(string s) {
        int index[26];
        int count[26];
        fill(begin(count), begin(count)+26, 0);
        
        for (int i = s.length() - 1; i >= 0; i--) {
            count[s[i]-'a']++;
            index[s[i]-'a'] = i;
        }
        
        int mini = INT_MAX;
        
        for (int i = 0; i < 26; i++) {
            if (count[i] == 1) {
                mini = min(mini, index[i]);
            }
        }
        return mini == INT_MAX ? -1 : mini;
    }
};
