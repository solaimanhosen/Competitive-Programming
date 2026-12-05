class Solution {
    private int[] nextGreaterElements(int[] nums1, int[] nums2) {
        HashMap<Integer, Integer> nextGreaterElement = new HashMap<>();
        Stack<Integer> monoStack = new Stack<>();

        for (int i = 0; i < nums2.length; ++i) {
            while (monoStack.empty() == false && nums2[monoStack.peek()] < nums2[i]) {
                nextGreaterElement.putIfAbsent(monoStack.pop(), i % nums1.length);
            }
            monoStack.add(i);
        }

        int[] result = new int[nums1.length];
        Arrays.fill(result, -1);
        for (int i = 0; i < nums1.length; ++i) {
            if (nextGreaterElement.containsKey(i)) {
                result[i] = nums1[nextGreaterElement.get(i)];
            }
        }

        return result;
    }

    public int[] nextGreaterElements(int[] nums) {
        int[] doubleNums = new int[2 * nums.length];
        for (int i = 0; i < nums.length; ++i) {
            doubleNums[i] = nums[i];
            doubleNums[i + nums.length] = nums[i];
        }

        for (int i = 0; i < doubleNums.length; ++i) {
            System.out.println(doubleNums[i]);
        };

        return nextGreaterElements(nums, doubleNums);
    }
}
