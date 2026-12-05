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

    private boolean findPath(TreeNode root, int val, StringBuilder sb) {
        if (root == null) return false;
        if (root.val == val) return true;

        if (root.left != null && findPath(root.left, val, sb)) {
            sb.append("L");
        } else if (root.right != null && findPath(root.right, val, sb)) {
            sb.append("R");
        }

        return sb.length() > 0;
    }

    public String getDirections(TreeNode root, int startValue, int destValue) {
        StringBuilder path_s = new StringBuilder();
        StringBuilder path_e = new StringBuilder();
        
        findPath(root, startValue, path_s);
        findPath(root, destValue, path_e);
        
//         System.out.println(path_s.toString());
//         System.out.println(path_e.toString());
        
        int i = 0;
        int max_i = Math.min(path_s.length(), path_e.length());
        
        while (i < max_i && path_s.charAt(path_s.length() - i - 1) == path_e.charAt(path_e.length() - i - 1)) {
            i++;
        }
        
        // System.out.println(i);
        
        return "U".repeat(path_s.length() - i) + path_e.reverse().toString().substring(i);
    }
}
