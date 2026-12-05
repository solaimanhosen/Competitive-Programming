class Solution {
    vector<string> ans;
    
    void getTime(vector<int>& bits, int pos, int bit_set_count, int& turnedOn) {
        if (bit_set_count > turnedOn) return;
        if (bit_set_count == turnedOn) {
            int h = 0;
            int val = 1;
            for (int i = 0; i < 4; i++) {
                if (bits[i]) h += val;
                val = val * 2;
            }
            
            int min = 0;
            val = 1;
            for (int i = 4; i < 10; i++) {
                if (bits[i]) min += val;
                val = val * 2;
            }
            
            if (h >= 12 || min >= 60) return;

            string time = "";
            time += to_string(h);
            time += ":";
            if (min < 10) time += "0";
            time += to_string(min);
            ans.push_back(time);
            return;
        }
        if (pos >= bits.size()) return;

        
        bits[pos] = 1;
        getTime(bits, pos + 1, bit_set_count + 1, turnedOn);
        bits[pos] = 0;
        getTime(bits, pos + 1, bit_set_count, turnedOn);
    }
    
public:
    vector<string> readBinaryWatch(int turnedOn) {
        vector<int> bits = vector<int>(10, 0);
        getTime(bits, 0, 0, turnedOn);
        return ans;
    }
};
