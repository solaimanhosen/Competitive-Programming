class Solution {
    public void rotate(int[] nums, int k) {
        int length = nums.length;
        k = k % length;
        
        int[] result = new int[length];
        int index = 0;
        for (int i = length - k; i < length; i++) {
            result[index++] = nums[i];
        }
        
        for (int i = 0; i < length - k; i++) {
            result[index++] = nums[i];
        }
        
        for (int i = 0; i < length; i++) {
            nums[i] = result[i];
        }
    }
}
