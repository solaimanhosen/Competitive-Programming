class Solution:
    def minimumDeletions(self, word: str, k: int) -> int:
        char_freq = Counter(word)

        max_deleted = len(word)
        for a in char_freq.values():
            deleted = 0
            for b in char_freq.values():
                if a > b:
                    deleted += b
                elif a + k < b:
                    deleted += b - (a + k)

            max_deleted = min(max_deleted, deleted)

        return max_deleted
