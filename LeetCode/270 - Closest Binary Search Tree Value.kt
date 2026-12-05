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
    fun closestValue(root: TreeNode?, target: Double): Int {
        var currNode = root
        var closest: Int = root!!.`val`

        while (currNode != null) {
            val value = currNode.`val`
            if (abs(value - target) < abs(closest - target)
                    || (abs(value - target) == abs(closest - target) && value < closest)) {
                closest = value
            }

            currNode = if (value < target) currNode.right else currNode.left
        }

        return closest
    }
}
