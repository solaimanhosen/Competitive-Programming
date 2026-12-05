class Solution:
    BASE = 256
    MOD = 1_000_000_007

    def compute_hash(self, text: str, n: int = None) -> int:
        if n is None:
            n = len(text)

        text_hash = 0

        for i in range(n):
            text_hash = (text_hash * self.BASE + ord(text[i])) % self.MOD

        return text_hash

    def roll_hash(
            self, text_hash: int, sub: int, add: int, highest_power: int
    ) -> int:
        # Remove the oldest digit
        text_hash -= (sub * highest_power) % self.MOD
        text_hash = (text_hash + self.MOD) % self.MOD

        # Add the newest digit
        text_hash = (text_hash * self.BASE + add) % self.MOD

        return text_hash

    def maxRepeating(self, sequence: str, word: str) -> int:
        m, n = len(sequence), len(word)

        if m < n:
            return 0

        seq_hash = self.compute_hash(sequence, n)
        word_hash = self.compute_hash(word)

        highest_power = pow(self.BASE, n - 1, self.MOD)

        dp = [0] * (m + 1)
        result = 0

        for end in range(n, m + 1):
            start = end - n

            if (seq_hash == word_hash and sequence[start:end] == word):
                dp[end] = 1 + dp[start]
                result = max(result, dp[end])

            if end < m:
                seq_hash = self.roll_hash(
                    seq_hash,
                    ord(sequence[start]),
                    ord(sequence[end]),
                    highest_power
                )

        return result
