/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode(int x) { val = x; }
 * }
 */
class Solution {
    
    private HashMap<Integer, Integer> widthByDepth;
    private int maxWidth;
    
    private void calculateWidth(TreeNode root, Integer depth, Integer position) {
        if (root == null) return;
        
        widthByDepth.computeIfAbsent(depth, x->position);
        maxWidth = Math.max(maxWidth, position - widthByDepth.get(depth) + 1);
        
        calculateWidth(root.left, depth + 1, position * 2);
        calculateWidth(root.right, depth + 1, position * 2 + 1);
    }
    
    public int widthOfBinaryTree(TreeNode root) {
        widthByDepth = new HashMap<Integer, Integer>();
        
        maxWidth = 0;
        calculateWidth(root, 0, 0);
        return maxWidth;
    }
}
