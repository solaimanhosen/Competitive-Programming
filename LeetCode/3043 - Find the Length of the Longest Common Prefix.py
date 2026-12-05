class TreeNode:
    def __init__(self):
        self.next = [None] * 10

class TrieTree:
    def __init__(self):
        self.root = TreeNode()

    def addStr(self, num: str):
        curr = self.root
        for i in range(len(num)):
            index = int(num[i])
            if not curr.next[index]:
                curr.next[index] = TreeNode()
            curr = curr.next[index]

    def findMaxLen(self, num: str):
        curr = self.root
        length = 0
        for i in range(len(num)):
            index = int(num[i])
            if not curr.next[index]:
                break
            curr = curr.next[index]
            length += 1

        return length

class Solution:
    def longestCommonPrefix(self, arr1: List[int], arr2: List[int]) -> int:
        tree = TrieTree()
        [tree.addStr(str(num)) for num in arr1]

        maxLen = 0
        for i in range(len(arr2)):
            maxLen = max(maxLen, tree.findMaxLen(str(arr2[i])))

        return maxLen
