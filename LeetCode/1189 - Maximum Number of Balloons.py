from collections import Counter

class Solution:
    def maxNumberOfBalloons(self, text: str) -> int:
        charFreq = Counter(text)
        result = float("inf")

        for ch in "balloon":
            if ch in "lo":
                result = min(result, charFreq[ch] // 2)
            else:
                result = min(result, charFreq[ch])

        return result
