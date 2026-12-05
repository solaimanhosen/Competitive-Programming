class Solution {
public:
    bool winnerOfGame(string colors) {
        int A_count = 0;
        int B_count = 0;
        int len = colors.length();
        for (int i = 1; i < len - 1; i++) {
            if (colors[i - 1] == 'A' && colors[i] == 'A' && colors[i + 1] == 'A') A_count++;
            if (colors[i - 1] == 'B' && colors[i] == 'B' && colors[i + 1] == 'B') B_count++;
        }
        if (A_count > B_count) return true;
        return false;
    }
};
