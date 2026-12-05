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

/*
    // clarification: 
        1. Is the root can be null? yes
        2. What is the range of node value? -2^31 <= value <= 2^31 - 1
        3. How many nodes in the tree? [1, 10^4]
        
    // Input/OUtput: 
        [2,1,3] = true
        
    // Approach 1: 
        1. Check the root if its null. If yes, then result is true
        2. Check if the left subtree hold BST property.
        3. Check if the right subtree hold BST property.
        4. If the both left and right subtree is valid BST then the tree is valid BST
        5. else the the is not valid BST.
        
    // Remark:
        1. How do we know if a subtree is valid? 
            -> explained.
*/

class Solution {
    public boolean isValidBST(TreeNode root, long max, long min) {
        if (root == null) return true;
        
        if (root.val >= max || root.val <= min) return false;
        
        return !isValidBST(root.left, root.val, min)
            || !isValidBST(root.right, max, root.val) ? false : true;
    }
    
    public boolean isValidBST(TreeNode root) {
        if (root == null) return true;
        
        return isValidBST(root, Long.MAX_VALUE, Long.MIN_VALUE);
    }
}
