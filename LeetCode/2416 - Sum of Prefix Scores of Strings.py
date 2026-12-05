class TrieNode:
    def __init__(self, wordPart: str = ''):
        self.count = 1
        self.wordPart = wordPart
        self.children = {}

class Trie:
    def __init__(self):
        self.root = TrieNode()

    def getCommonPrefixLength(self, a: str, b: str) -> int:
        minLen = min(len(a), len(b))

        for i in range(minLen):
            if a[i] != b[i]:
                return i

        return minLen

    def addWord(self, word: str):
        curr = self.root
        i = 0

        while i < len(word):
            key = word[i]
            if key not in curr.children:
                curr.children[key] = TrieNode(word[i:])
                return

            curr = curr.children[key]
            prefixLength = self.getCommonPrefixLength(word[i:], curr.wordPart)

            if prefixLength < len(curr.wordPart):
                newNode = TrieNode(curr.wordPart[prefixLength:])
                newNode.count = curr.count
                newNode.children = curr.children

                curr.wordPart = curr.wordPart[:prefixLength]
                curr.count += 1
                curr.children = { newNode.wordPart[0]: newNode }

            elif prefixLength == len(curr.wordPart):
                curr.count += 1

            i += prefixLength

    def getWordCount(self, pref: str):
        curr = self.root
        count = 0
        i = 0

        while i < len(pref):
            key = pref[i]
            if key not in curr.children:
                return count

            curr = curr.children[key]
            prefixLength = self.getCommonPrefixLength(pref[i:], curr.wordPart)
            count += (prefixLength * curr.count)

            if prefixLength < len(curr.wordPart):
                return count

            i += prefixLength

        return count

class Solution:
    def sumPrefixScores(self, words: List[str]) -> List[int]:
        tree = Trie()
        for word in words:
            tree.addWord(word)

        answer = [0] * len(words)
        for index, word in enumerate(words):
            answer[index] = tree.getWordCount(word)

        return answer
