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
    fun hasPathSum(root: TreeNode?, targetSum: Int): Boolean {
        if (root == null) return false

        val stack = ArrayDeque<Pair<TreeNode, Int>>()
        stack.addLast(Pair(root, root.`val`))

        while (stack.isNotEmpty()) {
            val (node, currSum) = stack.removeLast()
            if (node.left == null && node.right == null && currSum == targetSum) {
                return true
            }

            node.left?.let { stack.addLast(Pair(it, it.`val` + currSum)) }
            node.right?.let { stack.addLast(Pair(it, it.`val` + currSum)) }
        }

        return false
    }
}
