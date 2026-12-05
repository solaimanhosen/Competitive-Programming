class Solution {
    public int maxSubarraySumCircular(int[] nums) {

        int length = nums.length;
        int[] leftSum = new int[length];
        int[] rightSum = new int[length];

        int sum = 0;
        int maxi = Integer.MIN_VALUE;
        for (int i = 0; i < length; ++i) {
            sum += nums[i];
            leftSum[i] = maxi = Math.max(maxi, sum);
        }


        sum = 0;
        maxi = Integer.MIN_VALUE;
        for (int i = length - 1; i >= 0; --i) {
            sum += nums[i];
            rightSum[i] = maxi = Math.max(maxi, sum);
        }

        for (int i = 0; i < length - 1; ++i) {
            maxi = Math.max(maxi, leftSum[i] + rightSum[i + 1]);
        }

        sum = 0;
        for (int num : nums) {
            sum = Math.max(sum + num, num);
            maxi = Math.max(maxi, sum);
        }

        return maxi;
    }
}
