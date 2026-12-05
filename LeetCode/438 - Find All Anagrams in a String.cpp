class Solution {
    bool isMatch(vector<int>& a, vector<int>& b) {
        for (int i = 0; i < a.size(); ++i) {
            if (a[i] != b[i]) return false;
        }
        return true;
    }

public:
    vector<int> findAnagrams(string s, string p) {
        if (p.size() > s.size()) return vector<int>();

        vector<int> a = vector<int>(26, 0);
        vector<int> b = vector<int>(26, 0);

        for (int i = 0; i < p.size(); ++i) {
            a[p[i] - 'a']++;
            b[s[i] - 'a']++;
        }

        vector<int> result;

        if (isMatch(a, b)) result.push_back(0);

        for (int i = p.size(); i < s.size(); ++i) {
            b[s[i] - 'a']++;
            b[s[i - p.size()] - 'a']--;

            if (isMatch(a, b)) {
                result.push_back(i - p.size() + 1);
            }
        }

        return result;
    }
};
