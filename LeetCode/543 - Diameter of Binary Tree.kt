/**
 * Example:
 * var ti = TreeNode(5)
 * var v = ti.`val`
 * Definition for a binary tree node.
 * class TreeNode(var `val`: Int) {
 *     var left: TreeNode? = null
 *     var right: TreeNode? = null
 * }
 */
class Solution {
    fun findMaxDepth(node: TreeNode?, longestPath: IntArray): Int {
        if (node == null) return 0

        val leftDepth: Int = findMaxDepth(node.left, longestPath)
        val rightDepth: Int = findMaxDepth(node.right, longestPath)

        longestPath[0] = max(longestPath[0], leftDepth + rightDepth)

        return max(leftDepth, rightDepth) + 1
    }
    fun diameterOfBinaryTree(root: TreeNode?): Int {
        val longestPath : IntArray = intArrayOf(0)
        findMaxDepth(root, longestPath)

        return longestPath[0]
    }
}
