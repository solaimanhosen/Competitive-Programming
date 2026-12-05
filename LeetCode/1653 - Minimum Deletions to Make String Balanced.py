from itertools import accumulate

class Solution:
    def minimumDeletions(self, s: str) -> int:
        b_counts = list(accumulate((c == 'b' for c in s), initial=0))
        a_counts = list(accumulate((c == 'a' for c in reversed(s)), initial=0))[::-1]

        return min(b + a for b, a in zip(b_counts, a_counts))
