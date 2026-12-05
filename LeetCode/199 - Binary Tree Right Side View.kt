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
    fun rightSideView(root: TreeNode?): List<Int> {
        if (root == null) return emptyList()

        val result = mutableListOf<Int>()
        val qu = ArrayDeque<TreeNode>()
        qu.addLast(root)

        while (qu.isNotEmpty()) {
            val sz = qu.size
            repeat(sz) { i ->
                val curr = qu.removeFirst()
                if (curr.left != null) qu.add(curr.left)
                if (curr.right != null) qu.add(curr.right)

                if (i == sz - 1) {
                    result.add(curr.`val`)
                }
            }
        }

        return result
    }
}
