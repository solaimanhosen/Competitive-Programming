class Solution {
    public int lengthOfLIS(int[] nums) {
        int maxLen = 1;
        
        int[] cache = new int[nums.length];
        cache[0] = 1;
        for (int i = 1; i < nums.length; ++i) {
            cache[i] = 1;
            for (int j = 0; j < i; ++j) {
                if (nums[j] < nums[i]) {
                    cache[i] = Math.max(cache[i], 1 + cache[j]);
                }
            }
            maxLen = Math.max(maxLen, cache[i]);
        }
        
        return maxLen;
    }
}
