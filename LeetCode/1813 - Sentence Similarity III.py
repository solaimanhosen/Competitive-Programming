class Solution:
    def areSentencesSimilar(self, sentence1: str, sentence2: str) -> bool:
        if len(sentence1) > len(sentence2):
            (sentence1, sentence2) = (sentence2, sentence1)

        wordList1 = sentence1.split()
        wordList2 = sentence2.split()

        # Match words from the Start
        i = 0
        for word in wordList1:
            if word != wordList2[i]:
                break
            i += 1

        # If all the words match
        if i == len(wordList1):
            return True

        # Match words from the End
        j = len(wordList1) - 1
        for index in range(len(wordList2) - 1, 0, -1):
            if wordList2[index] != wordList1[j]:
                break
            j -= 1

        return True if i > j else False
