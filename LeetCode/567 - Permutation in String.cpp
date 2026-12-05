class Solution {
    bool isMatch(vector<int>& a, vector<int>& b) {
        for (int i = 0; i < a.size(); ++i) {
            if (a[i] != b[i]) return false;
        }
        return true;
    }
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        vector<int> a = vector<int>(26, 0);
        vector<int> b = vector<int>(26, 0);

        for (int i = 0; i < s1.size(); ++i) {
            a[s1[i] - 'a']++;
            b[s2[i] - 'a']++;
        }

        if (isMatch(a, b)) return true;

        for (int i = s1.size(); i < s2.size(); ++i) {
            b[s2[i] - 'a']++;
            b[s2[i - s1.size()] - 'a']--;

            if (isMatch(a, b)) return true;
        }

        return false;
    }
};
