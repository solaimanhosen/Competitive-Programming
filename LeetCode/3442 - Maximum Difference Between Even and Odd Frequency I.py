class Solution:
    def maxDifference(self, s: str) -> int:
        char_freq = Counter(s)

        odd_max_freq = -math.inf
        even_min_freq = math.inf

        for freq in char_freq.values():
            if freq % 2 == 1:
                odd_max_freq = max(odd_max_freq, freq)
            else:
                even_min_freq = min(even_min_freq, freq)

        return odd_max_freq - even_min_freq
