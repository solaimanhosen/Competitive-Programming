class Node:
    def __init__(self):
        self.indexes = set()
        self.next = dict()

class Trie:
    def __init__(self):
        self.root = Node()

    def insert(self, word, index):
        node = self.root
        for ch in word:
            if ch not in node.next:
                node.next[ch] = Node()
            node = node.next[ch]
            node.indexes.add(index)  # Use `add` for a set

    def findIndexes(self, word):
        node = self.root
        for ch in word:
            if ch not in node.next:
                return set()
            node = node.next[ch]
        return node.indexes

class Solution:
    def countPrefixSuffixPairs(self, words: List[str]) -> int:
        forwardTrie = Trie()
        backwardTrie = Trie()

        for i, word in enumerate(words):
            forwardTrie.insert(word, i)
            backwardTrie.insert(word[::-1], i)

        prefixAndSuffixCounter = 0
        for i, word in enumerate(words):
            forwardIndexes = forwardTrie.findIndexes(word)
            backwardIndexes = backwardTrie.findIndexes(word[::-1])
            indexes = forwardIndexes & backwardIndexes  # Use set intersection

            for j in indexes:
                if i < j:
                    prefixAndSuffixCounter += 1

        return prefixAndSuffixCounter
