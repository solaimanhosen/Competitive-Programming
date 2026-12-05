# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def createBinaryTree(self, descriptions: List[List[int]]) -> Optional[TreeNode]:
        nodeDict = dict()
        parentOf = defaultdict(int)
        for parNode, childNode, isLeftChild in descriptions:
            if parNode not in nodeDict:
                nodeDict[parNode] = TreeNode(parNode)
            if childNode not in nodeDict:
                nodeDict[childNode] = TreeNode(childNode)

            if isLeftChild:
                nodeDict[parNode].left = nodeDict[childNode]
            else:
                nodeDict[parNode].right = nodeDict[childNode]
            parentOf[childNode] = parNode

        for node in nodeDict.keys():
            if parentOf[node] == 0:
                return nodeDict[node]

        return None
