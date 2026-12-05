class Solution {
    public int[] intersection(int[] nums1, int[] nums2) {
        HashSet<Integer> set1 = Arrays.stream(nums1)
                .boxed()
                .collect(Collectors.toCollection(HashSet::new));

        HashSet<Integer> set2 = Arrays.stream(nums2)
                .boxed()
                .collect(Collectors.toCollection(HashSet::new));

        return IntStream.concat(IntStream.of(nums1), IntStream.of(nums2))
                .distinct()
                .filter(x -> set1.contains(x) && set2.contains(x))
                .toArray();
    }
}
