class Solution {
    map<char, int> mm;
    void initMap() {
        mm['M'] = 1000;
        mm['D'] = 500;
        mm['C'] = 100;
        mm['L'] = 50;
        mm['X'] = 10;
        mm['V'] = 5;
        mm['I'] = 1;
    }
public:
    int romanToInt(string s) {
        initMap();
        
        int value = 0;
        int i;
        for (i = 0; i < s.length() - 1; i++) {
            if (mm[s[i]] < mm[s[i+1]]) {
                value += (mm[s[i+1]] - mm[s[i]]);
                i++;
            } else {
                value += mm[s[i]];
            }
            //cout << "i: " << i << " value: " << value << endl;
        }
        if (i != s.length()) 
            value += mm[s[i]];
            
        //cout << "value: " << value << endl;
        return value;
    }
};
