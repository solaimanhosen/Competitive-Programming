class Node:
    def __init__(self, wordPart:str = ''):
        self.wordPart = wordPart
        self.isWord = True
        self.children = {}

class Trie:
    def __init__(self):
        self.root = Node()

    def insert(self, word: str) -> None:
        currNode = self.root
        i = 0

        while i < len(word):
            key = word[i]
            if key not in currNode.children:
                newNode = Node(word[i:])
                currNode.children[key] = newNode
                return

            currNode = currNode.children[key]
            prefixLength = self.getCommonPrefixLength(word[i:], currNode.wordPart)

            i += prefixLength

            if prefixLength < len(currNode.wordPart):
                newNode = Node(currNode.wordPart[prefixLength:])
                newNode.isWord = currNode.isWord
                newNode.children = currNode.children

                currNode.wordPart = currNode.wordPart[:prefixLength]
                currNode.children = {newNode.wordPart[0]: newNode}
                currNode.isWord = False

            if i == len(word):
                currNode.isWord = True

    def search(self, word: str) -> bool:
        currNode = self.root
        i = 0

        while i < len(word):
            key = word[i]

            if key not in currNode.children:
                return False

            currNode = currNode.children[key]
            prefixLength = self.getCommonPrefixLength(word[i:], currNode.wordPart)

            if prefixLength != len(currNode.wordPart):
                return False

            i += prefixLength
            if i == len(word):
                return currNode.isWord

        return curr.isWord

    def startsWith(self, word: str) -> bool:
        currNode = self.root
        i = 0

        while i < len(word):
            key = word[i]
            if key not in currNode.children:
                return False

            currNode = currNode.children[key]
            prefixLength = self.getCommonPrefixLength(word[i:], currNode.wordPart)

            i += prefixLength
            if i == len(word):
                return True
            if prefixLength < len(currNode.wordPart):
                return False

        return False

    def getCommonPrefixLength(self, a, b):
        minLen = min(len(a), len(b))
        for i in range(minLen):
            if a[i] != b[i]:
                return i

        return minLen

# Your Trie object will be instantiated and called as such:
# obj = Trie()
# obj.insert(word)
# param_2 = obj.search(word)
# param_3 = obj.startsWith(prefix)
