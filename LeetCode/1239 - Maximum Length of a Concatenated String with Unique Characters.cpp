class Solution {
    bool isConflict(int mask, const string& str) {
        for (char ch : str) {
            int bit_position = (int) ch - 'a';
            if ((mask & (1 << bit_position)) != 0) return true;
            mask = mask | (1 << bit_position);
        }

        return false;
    }

    int updateMask(int mask, const string& str) {
        for (char ch : str) {
            mask = mask | (1 << ((int) ch - 'a'));
        }

        return mask;
    }

    int getMaxLength(int s, int mask, vector<string>& arr) {
        if (s >= arr.size()) return 0;

        int maxLen = 0;
        for (int i = s; i < arr.size(); ++i) {
            if (!isConflict(mask, arr[i])) {
                int len = arr[i].size();
                len += getMaxLength(i + 1, updateMask(mask, arr[i]), arr);
                maxLen = max(maxLen, len);
            }
        }

        return maxLen;
    }

public:
    int maxLength(vector<string>& arr) {
        return getMaxLength(0, 0, arr);
    }
};
