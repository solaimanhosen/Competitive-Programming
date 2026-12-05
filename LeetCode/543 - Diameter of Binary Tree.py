# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def __init__(self):
        self.longest_path = 0

    def findMaxDepth(self, node: TreeNode) -> int:
        if node == None:
            return 0

        leftDepth = self.findMaxDepth(node.left)
        rightDepth = self.findMaxDepth(node.right)

        self.longest_path = max(self.longest_path, leftDepth + rightDepth)

        return max(leftDepth, rightDepth) + 1

    def diameterOfBinaryTree(self, root: Optional[TreeNode]) -> int:
        self.findMaxDepth(root)

        return self.longest_path
