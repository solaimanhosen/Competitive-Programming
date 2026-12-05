# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def flatten2(self, root, nodeOrder):
        if not root:
            return

        nodeOrder.append(root)
        self.flatten2(root.left, nodeOrder)
        self.flatten2(root.right, nodeOrder)

    def flatten(self, root: Optional[TreeNode]) -> None:
        """
        Do not return anything, modify root in-place instead.
        """
        if not root:
            return

        nodeOrder = []
        self.flatten2(root, nodeOrder)

        for i in range(len(nodeOrder) - 1):
            nodeOrder[i].left = None
            nodeOrder[i].right = nodeOrder[i + 1]

        nodeOrder[-1].left = None
        nodeOrder[-1].right = None

        return nodeOrder[0]
