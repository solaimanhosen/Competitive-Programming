class Solution:
    def findTheLongestSubstring(self, s: str) -> int:
        mask = 0
        maxLen = 0
        mask_to_index = {0: -1}
        vowel_to_bit = {'a': 0, 'e': 1, 'i': 2, 'o': 3, 'u': 4}

        for index, ch in enumerate(s):
            if ch in vowel_to_bit:
                mask ^= (1 << vowel_to_bit[ch])

            if mask in mask_to_index:
                maxLen = max(maxLen, index - mask_to_index[mask])
            else:
                mask_to_index[mask] = index

        return maxLen
