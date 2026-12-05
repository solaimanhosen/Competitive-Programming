class Solution {
    public boolean containsNearbyDuplicate(int[] nums, int k) {
        HashMap<Integer, Integer> lookup = new HashMap();

        for (int i = 0; i < nums.length; ++i) {
            if (lookup.containsKey(nums[i])) {
                int j = lookup.get(nums[i]);
                if (Math.abs(i - j) <= k) return true;
            }
            lookup.put(nums[i], i);
        }

        return false;
    }
}
