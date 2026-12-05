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
    private int maxDepth;
    private int sum;
    
    private void calculateSum(TreeNode root, int depth) {
        if (root == null) return;
        calculateSum(root.left, depth + 1);
        calculateSum(root.right, depth + 1);
        
        if (depth == maxDepth) sum += root.val;
        else if (depth > maxDepth) {
            maxDepth = depth;
            sum = root.val;
        }
    }
    
    public int deepestLeavesSum(TreeNode root) {
        maxDepth = 0;
        sum = 0;
        calculateSum(root, 0);
        return sum;
    }
}
