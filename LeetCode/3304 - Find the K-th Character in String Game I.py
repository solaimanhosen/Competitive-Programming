class Solution:
    def transform(self, word):
        ret = str()
        for ch in word:
            ret += chr(ord(ch) + 1 % ord('a'))

        return ret

    def kthCharacter(self, k: int) -> str:
        word = "a"
        while len(word) < k:
            word += self.transform(word)

        return word[k-1]
