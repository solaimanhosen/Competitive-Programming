
class Solution {
public:
    int numDecodings(string msg) {
        if (msg[0] == '0') return 0;

        vector<int> dp = vector<int>(101, 0);

        string number = "ab";
        dp[0] = 1;
        for (int i = 0; i < msg.size(); ++i) {
            if (msg[i] != '0') dp[i+1] += dp[i];

            if (i - 1 < 0) continue;
            number[0] = msg[i - 1];
            number[1] = msg[i];
            if (stoi(number) >= 10 && stoi(number) <= 26) {
                dp[i+1] += dp[i - 1];
            }
        }

        return dp[msg.size()];
    }
};
