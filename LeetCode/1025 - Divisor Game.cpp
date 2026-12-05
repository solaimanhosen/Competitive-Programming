class Solution {
public:
    bool divisorGame(int n) {
        vector<int> state (n + 1, 0);
        
        for (int i = 0; i <= n; i++) {
            for (int j = 1; j < i && i - j >= 0; j++) {
                if (i % j == 0 && !state[i-j]) {
                    state[i] = 1;
                }
            }
        }
        return state[n] == 1;
    }
};
