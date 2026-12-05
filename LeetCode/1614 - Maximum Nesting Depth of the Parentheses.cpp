class Solution {
public:
    int maxDepth(string s) {
        int depth = 0;
        int maximumDepth = -1;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(') depth++;
            if (s[i] == ')') depth--;
            maximumDepth = max(maximumDepth, depth);
        }
        return maximumDepth;
    }
};
