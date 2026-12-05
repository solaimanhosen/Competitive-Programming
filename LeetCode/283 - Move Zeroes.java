class Solution {
    public void moveZeroes(int[] nums) {
        int ptr1 = 0;
        for (int ptr2 = 0; ptr2 < nums.length; ptr2++) {
            if (nums[ptr2] != 0) {
                nums[ptr1++] = nums[ptr2];
            }
        }
        
        for ( ; ptr1 < nums.length; ptr1++) {
            nums[ptr1] = 0;
        }
    }
}
