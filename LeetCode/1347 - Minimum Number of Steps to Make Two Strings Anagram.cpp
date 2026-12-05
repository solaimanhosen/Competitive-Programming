class Solution {
    // static const int CHAR_MAX = 256;
public:
    int minSteps(string s, string t) {
        int s_counter[CHAR_MAX];
        int t_counter[CHAR_MAX];

        fill(s_counter, s_counter + CHAR_MAX, 0);
        fill(t_counter, t_counter + CHAR_MAX, 0);

        for (int i = 0; i < s.size() && i < t.size(); ++i) {
            s_counter[s[i]]++;
            t_counter[t[i]]++;
        }

        int steps = 0;
        for (int i = 'a'; i <= 'z'; ++i) {
            steps += abs(s_counter[i] - t_counter[i]);
        }

        return steps >> 1;
    }
};
