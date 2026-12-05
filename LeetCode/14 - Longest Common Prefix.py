class Node:
    def __init__(self, word: str = str(), endpoint = False):
        self.word = word
        self.endpoint = endpoint
        self.next = defaultdict()

class Trie:
    def __init__(self):
        self.root = Node()

    def getCommonPrefixLength(self, a, b):
        min_len = min(len(a), len(b))
        i = 0
        while i < min_len and a[i] == b[i]:
            i += 1

        return i

    def add(self, word: str):
        curr = self.root
        i = 0
        while i < len(word):
            nextIdx = word[i]
            if nextIdx not in curr.next:
                curr.next[nextIdx] = Node(word[i:], True)
                return

            curr = curr.next[nextIdx]
            prefixLength = self.getCommonPrefixLength(curr.word, word[i:])

            if prefixLength < len(curr.word):
                newNode = Node(curr.word[prefixLength:], curr.endpoint)
                newNode.next = curr.next

                curr.word = curr.word[:prefixLength]
                curr.endpoint = False
                curr.next = {newNode.word[0]: newNode}

            i += prefixLength
            if i == len(word):
                curr.endpoint = True

        curr.endpoint = True

    def getLongestCommonPrefix(self):
        curr = self.root
        result = str()
        while curr and not curr.endpoint:
            if len(curr.next) > 1 or len(curr.next) < 1:
                break
            for key in curr.next.keys():
                curr = curr.next[key]
                result += curr.word

        return result

class Solution:
    def longestCommonPrefix(self, strs: List[str]) -> str:
        tree = Trie()
        for word in strs:
            tree.add(word)

        return tree.getLongestCommonPrefix()
