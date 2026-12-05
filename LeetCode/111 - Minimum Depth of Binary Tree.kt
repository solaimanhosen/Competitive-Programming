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
    fun minDepth(root: TreeNode?): Int {
        if (root == null) return 0

        val qu = ArrayDeque<TreeNode>()
        qu.addLast(root)
        var depth = 1

        while (qu.isNotEmpty()) {
            val sz = qu.size
            repeat(sz) {
                val curr = qu.removeFirst()
                if (curr.left == null && curr.right == null) {
                    return depth
                }

                curr.left?.let { qu.addLast(it) }
                curr.right?.let { qu.addLast(it) }
            }
            depth += 1
        }

        return depth
    }
}
