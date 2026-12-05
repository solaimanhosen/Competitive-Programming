class Solution:
    def getLongestSubsequence(self, words: List[str], groups: List[int]) -> List[str]:
        bit_value = groups[0]
        res = [words[0]]

        for i in range(1, len(groups)):
            if groups[i] != bit_value:
                res.append(words[i])
                bit_value = groups[i]

        return res
