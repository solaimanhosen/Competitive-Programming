class Solution {
    private List<List<Integer>> mSubSets;
    private HashSet<List<Integer>> mHashSet;

    private void findSubSets(int s, int[] nums, List<Integer> list) {
        if (s >= nums.length) {
            if (!mHashSet.contains(list)) {
                ArrayList<Integer> temp = new ArrayList<>(list);
                mSubSets.add(temp);
                mHashSet.add(temp);
            }
            return;
        }

        findSubSets(s + 1, nums, list);

        list.add(nums[s]);
        findSubSets(s + 1, nums, list);
        list.remove(list.size() - 1);
    }

    public List<List<Integer>> subsetsWithDup(int[] nums) {
        Arrays.sort(nums);

        mSubSets = new ArrayList<>();
        mHashSet = new HashSet<>();
        findSubSets(0, nums, new ArrayList<>());

        return mSubSets;
    }
}
