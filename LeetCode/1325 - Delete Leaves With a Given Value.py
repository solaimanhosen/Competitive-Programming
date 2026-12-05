# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def canDelete(self, node: TreeNode, target: int) -> bool:
        if node == None or node.left != None or node.right != None or node.val != target:
            return False
        return True

    def removeLeafNodes(self, node: Optional[TreeNode], target: int) -> Optional[TreeNode]:
        if node == None:
            return None

        node.left = self.removeLeafNodes(node.left, target)
        node.right = self.removeLeafNodes(node.right, target)

        if self.canDelete(node, target):
            return None

        return node
