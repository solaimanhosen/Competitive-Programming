class Solution:
    def maximumLengthSubstring(self, s: str) -> int:
        charCount = defaultdict(int)

        l, r = 0, 0
        res = 0
        while r < len(s):
            charCount[s[r]] += 1
            while charCount[s[r]] > 2:
                charCount[s[l]] -= 1
                l += 1
            res = max(res, r - l + 1)
            r += 1

        return res
