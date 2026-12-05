class Solution {
    struct Node {
        int count;
        char ch;
        
        Node() {
            count = 0;
        }
        
        bool operator < (Node a) {
            if (count > a.count) return true;
            return false;
        }
    };
public:
    string frequencySort(string s) {
        Node freq[52];
        
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= 'a' && s[i] <= 'z') {
                freq[s[i] - 'a'].count++;
                freq[s[i] - 'a'].ch = s[i];
            } else {
                freq[s[i] - 'A' + 26].count++;
                freq[s[i] - 'A' + 26].ch = s[i];
            }
        }
        sort(freq, freq + 52);
    
        string result = "";
        for (int i = 0; i < 52; i++) {
            while (freq[i].count) {
                result += freq[i].ch;
                freq[i].count--;
            }
        }
        return result;
    }
};
