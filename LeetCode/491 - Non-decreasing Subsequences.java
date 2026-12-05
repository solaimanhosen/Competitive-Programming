class Solution {
    private Set<List<Integer>> mSubSequences;

    private void generateAllSubSequences(int s, int[] nums, List<Integer> list) {
        if (s >= nums.length) {
            if (list.size() > 1) mSubSequences.add(new ArrayList<>(list));
            return;
        }

        generateAllSubSequences(s + 1, nums, list);

        if (list.size() > 0 && nums[s] < list.get(list.size() - 1)) return;

        list.add(nums[s]);
        generateAllSubSequences(s + 1, nums, list);
        list.remove(list.size() - 1);
    }

    public List<List<Integer>> findSubsequences(int[] nums) {
        mSubSequences = new HashSet<>();

        generateAllSubSequences(0, nums, new ArrayList<>());
        return mSubSequences.stream().collect(Collectors.toList());
    }
}
