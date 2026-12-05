class Solution {
    
    private int maximumSum(int[] nums, int startIndex, int endIndex) {
        if (startIndex == endIndex) return nums[startIndex];
        
        int midIndex = (startIndex + endIndex) / 2;
        
        int leftMax = Integer.MIN_VALUE;
        int sum = 0;
        for (int i = midIndex; i >= startIndex; i--) {
            sum += nums[i];
            leftMax = Math.max(leftMax, sum);
        }
        
        int rightMax = Integer.MIN_VALUE;
        sum = 0;
        for (int i = midIndex + 1; i <= endIndex; i++) {
            sum += nums[i];
            rightMax = Math.max(rightMax, sum);
        }
        
        return Math.max(leftMax + rightMax, Math.max(
                maximumSum(nums, startIndex, midIndex), maximumSum(nums, midIndex + 1, endIndex)));
    }

    public int maxSubArray(int[] nums) {
        return maximumSum(nums, 0, nums.length - 1);
    }
}
