class Solution:
    def answerString(self, word: str, numFriends: int) -> str:
        if numFriends == 1:
            return word

        n = len(word)
        def findLargestSuffix(word: str) -> str:
            i , j, n = 0, 1, len(word)
            while j < n:
                k = 0
                while j + k < n and word[i + k] == word[j + k]:
                    k += 1
                if j + k < n and word[i + k] < word[j + k]:
                    i, j = j, max(i + k + 1, j + 1)
                else:
                    j = j + k + 1

            return word[i:]

        largestSuffix = findLargestSuffix(word)
        return largestSuffix[:min(len(largestSuffix), n - numFriends + 1)]
