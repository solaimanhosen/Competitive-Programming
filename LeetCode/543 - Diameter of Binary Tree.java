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
    public int findMaxDepth(TreeNode node, int[] longestPath) {
        if (node == null) return 0;

        int leftDepth = findMaxDepth(node.left, longestPath);
        int rightDepth = findMaxDepth(node.right, longestPath);

        longestPath[0] = Math.max(longestPath[0], leftDepth + rightDepth);

        return Math.max(leftDepth, rightDepth) + 1;
    }
    public int diameterOfBinaryTree(TreeNode root) {
        int[] longestPath = new int[] {0};
        findMaxDepth(root, longestPath);

        return longestPath[0];
    }
}
