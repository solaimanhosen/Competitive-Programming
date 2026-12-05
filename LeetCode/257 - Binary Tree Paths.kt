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
    private val paths = mutableListOf<List<String>>()

    fun dfs(node: TreeNode?, path: MutableList<String>) {
        if (node == null) return

        path.add((node.`val`).toString())
        if (node.left == null && node.right == null) {
            paths.add(path.toList())
        }

        dfs(node.left, path)
        dfs(node.right, path)
        path.removeAt(path.size - 1)
    }

    fun binaryTreePaths(root: TreeNode?): List<String> {
        if (root == null) return emptyList()

        // paths.clear()
        dfs(root, mutableListOf<String>())

        return paths.map { it.joinToString("->") }
    }
}
