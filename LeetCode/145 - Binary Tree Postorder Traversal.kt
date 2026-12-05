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
    fun dfs(root: TreeNode?, postorder: MutableList<Int>) {
        if (root == null) return

        dfs(root.left, postorder)
        dfs(root.right, postorder)
        postorder.add(root.`val`)
    }

    fun postorderTraversal(root: TreeNode?): List<Int> {
        val postorder = mutableListOf<Int>()
        dfs(root, postorder)

        return postorder
    }
}
