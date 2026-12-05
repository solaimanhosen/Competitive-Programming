class Solution:
    def checkInclusion(self, s1: str, s2: str) -> bool:
        char_freq_s1 = Counter(s1)
        s1_length = len(s1)

        char_freq_s2 = Counter(s2[:s1_length])
        for index in range(s1_length, len(s2)):
            if char_freq_s1 == char_freq_s2:
                return True

            char_freq_s2[s2[index - s1_length]] -= 1
            char_freq_s2[s2[index]] += 1

        return True if char_freq_s1 == char_freq_s2 else False
