# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def __init__(self):
        self.moves = 0

    def traverseTree(self, node: Optional[TreeNode]) -> int:
        if not node:
            return 0
        
        leftCount = self.traverseTree(node.left)
        rightCount = self.traverseTree(node.right)

        self.moves += abs(leftCount) + abs(rightCount)

        return node.val + leftCount + rightCount - 1

    def distributeCoins(self, node: Optional[TreeNode]) -> int:
        self.traverseTree(node)

        return self.moves
