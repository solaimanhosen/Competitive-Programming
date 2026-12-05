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
    fun dfs(root: TreeNode?, number: Int): Int {
        if (root == null) return 0

        val newNumber = (number shl 1) + root.`val`
        if (root.left == null && root.right == null) {
            return newNumber
        }

        return dfs(root.left, newNumber) + dfs(root.right, newNumber)
    }

    fun sumRootToLeaf(root: TreeNode?): Int {
        return dfs(root, 0)
    }
}
