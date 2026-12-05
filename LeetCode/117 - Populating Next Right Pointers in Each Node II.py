"""
# Definition for a Node.
class Node:
    def __init__(self, val: int = 0, left: 'Node' = None, right: 'Node' = None, next: 'Node' = None):
        self.val = val
        self.left = left
        self.right = right
        self.next = next
"""

class Solution:
    def __init__(self):
        self.nodeLevel = {}

    def traverse(self, node, level):
        if not node:
            return

        if level in self.nodeLevel:
            node.next = self.nodeLevel[level]
        self.nodeLevel[level] = node

        self.traverse(node.right, level + 1)
        self.traverse(node.left, level + 1)

    def connect(self, node: 'Node') -> 'Node':
        if not node:
            return

        self.traverse(node, 0)

        return node
