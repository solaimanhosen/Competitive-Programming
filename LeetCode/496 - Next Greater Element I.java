class Solution {
    public int[] nextGreaterElement(int[] nums1, int[] nums2) {
        HashMap<Integer, Integer> nextGreaterElement = new HashMap<>();
        Stack<Integer> monoStack = new Stack<>();

        for (int i = 0; i < nums2.length; ++i) {
            while (monoStack.empty() == false && monoStack.peek() < nums2[i]) {
                nextGreaterElement.putIfAbsent(monoStack.pop(), nums2[i]);
            }
            monoStack.add(nums2[i]);
        }

        int[] result = new int[nums1.length];
        for (int i = 0; i < nums1.length; ++i) {
            result[i] = nextGreaterElement.getOrDefault(nums1[i], -1);
        }

        return result;
    }
}
