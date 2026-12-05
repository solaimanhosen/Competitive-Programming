class Solution:
    def makeFancyString(self, s: str) -> str:
        if len(s) < 3:
            return s

        result = s[:2]
        for i in range(2, len(s)):
            if s[i-1] == s[i-2] == s[i]:
                continue

            result += s[i]

        return result
