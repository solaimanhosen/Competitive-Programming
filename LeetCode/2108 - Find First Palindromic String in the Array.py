class Solution:
    def isPalindrome(self, word: str) -> bool:
        for index in range(0, len(word) >> 1):
            if word[index] != word[len(word) - index - 1]:
                return False

        return True

    def firstPalindrome(self, words: List[str]) -> str:
        for word in words:
            if self.isPalindrome(word) == True:
                return word
        
        return ""
