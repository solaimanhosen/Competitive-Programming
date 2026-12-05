class Solution {
    public int minimumOperations(int[] nums) {
        int[] freq = new int[101];
        for (int num : nums) {
            freq[num]++;
        }

        int count = 0;
        for (int i = 1; i < 101; ++i) {
            if (freq[i] > 0) count++;
        }

        return count;
    }
}
