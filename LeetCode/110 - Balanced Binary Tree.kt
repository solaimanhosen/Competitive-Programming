class Solution {
    fun dfs(root: TreeNode?): Int {
        if (root == null) return 0

        val leftHeight: Int = dfs(root.left)
        val rightHeight: Int = dfs(root.right)

        if (leftHeight == -1
                || rightHeight == -1
                || abs(leftHeight - rightHeight) > 1) {
            return -1
        } else {
            return max(leftHeight, rightHeight) + 1
        }
    }

    fun isBalanced(root: TreeNode?): Boolean {
        return dfs(root) != -1
    }
}
