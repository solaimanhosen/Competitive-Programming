class Solution {
    public int[] smallerNumbersThanCurrent(int[] nums) {
        int[] counter = new int[101];
        int[] cum_sum = new int[101];
        
        for (int i = 0; i < nums.length; i++) {
            counter[nums[i]]++;
        }
        cum_sum[0] = counter[0];
        for (int i = 1; i < 101; i++) {
            cum_sum[i] = counter[i] + cum_sum[i-1];
        }
        
        int[] result = new int[nums.length];
        
        for (int i = 0; i < nums.length; i++) {
            if (nums[i] == 0) result[i] = 0;
            else result[i] = cum_sum[nums[i] - 1];
        }
        return result;
    }
}
