public class Solution {
    public int[] sortedSquares(int[] nums) {
        TreeMap <Integer, Integer> mm = new TreeMap<>();

        for (int i = 0; i < nums.length; i++) {
            int squareNum = nums[i] * nums[i];
            if (mm.containsKey(squareNum)) {
                int count = mm.get(squareNum);
                mm.replace(squareNum, count + 1);
            } else {
                mm.put(squareNum, 1);
            }
        }

        int[] result = new int[nums.length];
        int index = 0;
        for (Map.Entry<Integer, Integer> entry: mm.entrySet()) {
            for (int i = 0; i < entry.getValue(); i++) {
                result[index++] = entry.getKey();
            }
        }

        return result;
    }
}
