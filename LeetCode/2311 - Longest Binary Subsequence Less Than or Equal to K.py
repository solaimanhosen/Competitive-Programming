class Solution:
    def canIncludeBit(self, bit_index, bit, subseq, k):
        if bit == '0' or subseq + (1 << bit_index) <= k:
            return True

        return False

    def longestSubsequence(self, s: str, k: int) -> int:
        subseq = 0
        subseq_len = 0
        for index, bit in enumerate(s[::-1]):
            if self.canIncludeBit(index, bit, subseq, k):
                subseq += (int(bit) << index)
                subseq_len += 1

        return subseq_len
