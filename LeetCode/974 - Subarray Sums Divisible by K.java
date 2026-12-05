class Solution {
    public int subarraysDivByK(int[] nums, int k) {
        int remFreq[] = new int[k];
        
        int sum = 0;
        for (int num : nums) {
            sum += num;
            remFreq[((sum % k) + k) % k]++;
        }

        int result = remFreq[0];
        for (int freq : remFreq) {
            result += ((freq - 1) * freq) >> 1;
        }

        return result;
    }
}
