class Solution:
    def minimumDeleteSum(self, word1: str, word2: str) -> int:
        m, n = len(word1), len(word2)

        dp = [[0] * (n + 1) for _ in range(m + 1)]

        for i in range(1, m + 1):
            dp[i][0] = dp[i-1][0] + ord(word1[i - 1])

        for j in range(1, n + 1):
            dp[0][j] = dp[0][j - 1] + ord(word2[j - 1])

        for i in range(1, m + 1):
            for j in range(1, n + 1):
                if word1[i - 1] == word2[j - 1]:
                    dp[i][j] = dp[i - 1][j - 1]     # if i'th and j'th charcters match
                else:
                    dp[i][j] = min(
                            ord(word1[i - 1]) + dp[i - 1][j],   # delete from word1
                            ord(word2[j - 1]) + dp[i][j - 1]    # delete from word2
                    )

        return dp[m][n]
