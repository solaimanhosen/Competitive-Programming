/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     public int val;
 *     public TreeNode left;
 *     public TreeNode right;
 *     public TreeNode(int val=0, TreeNode left=null, TreeNode right=null) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
public class Solution {
    private int FindMaxDepth(TreeNode node, int[] longestPath) {
        if (node == null) return 0;

        int leftDepth = FindMaxDepth(node.left, longestPath);
        int rightDepth = FindMaxDepth(node.right, longestPath);

        longestPath[0] = Math.Max(longestPath[0], leftDepth + rightDepth);

        return Math.Max(leftDepth, rightDepth) + 1;
        
    }

    public int DiameterOfBinaryTree(TreeNode root) {
        int[] longestPath = new int[] {0};
        FindMaxDepth(root, longestPath);

        return longestPath[0];
    }
}
