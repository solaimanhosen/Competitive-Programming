/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */

class Solution {

    private int mTotal;

    public void sumNumbers(TreeNode root, int number) {
        if (root == null) return;

        number *= 10;
        number += root.val;

        if (root.left == null && root.right == null) {
            mTotal += number;
            number /= 10;
            return;
        }

        sumNumbers(root.left, number);
        sumNumbers(root.right, number);
        number /= 10;
    }

    public int sumNumbers(TreeNode root) {
        mTotal = 0;
        sumNumbers(root, 0);

        return mTotal;
    }
}
