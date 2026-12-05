class Solution {
    int charCount_s[256];
    int charCount_t[256];

    bool isMatch(auto& s_count, auto& t_count) {
        for (int i = 0; i < 256; ++i) {
            if (s_count[i] < t_count[i]) return false;
        }

        return true;
    }

public:
    string minWindow(string s, string t) {
        if (s.size() < t.size()) return "";
        if (s.size() == 1 && t.size() == 1 && s[0] == t[0])
            return s;

        for (char ch : t) {
            charCount_t[ch]++;
        }

        tuple<int, int> result = {0, 0};

        for (int i = 0, j = 0; i < s.size(); ++i) {
            charCount_s[s[i]]++;
            while (isMatch(charCount_s, charCount_t)) {
                if (get<0>(result) == 0 || get<0>(result) > (i - j + 1)) {
                    result = {i - j + 1, j};
                }
                charCount_s[s[j]]--;
                j++;
            }
        }
        if (get<0>(result) == 0) return "";

        return s.substr(get<1>(result), get<0>(result));
    }
};
