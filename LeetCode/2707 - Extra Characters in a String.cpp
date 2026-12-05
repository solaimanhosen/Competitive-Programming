class Solution {
    unordered_set<string> wordSet;

    int findRemCharacter(int s, string text, int dp[], auto& wordSet) {
        if (s >= text.size()) return 0;
        if (dp[s] != -1) return dp[s];

        int mini = INT_MAX;
        string word =  string();
        for (int i = s; i < text.size(); ++i) {
            word += text[i];
            mini = min(
                    mini,
                    (wordSet.count(word) ? 0 : (int) word.size()) + findRemCharacter(i + 1, text, dp, wordSet)
            );
        }

        return dp[s] = mini;
    }

public:
    int minExtraChar(string text, vector<string>& dictionary) {
        for (string& word : dictionary) {
            wordSet.insert(word);
        }

        int dp[text.size()];
        fill(dp, dp + text.size(), -1);

        return findRemCharacter(0, text, dp, wordSet);
    }
};
