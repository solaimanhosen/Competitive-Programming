class Solution {
    private void getSubSetSum(int[] nums, int s, int e, int taken, int sum, List<List<Integer>> list) {
        if (s == e) {
            list.get(taken).add(sum);
            return;
        }
        getSubSetSum(nums, s + 1, e, taken + 1, sum + nums[s], list);
        getSubSetSum(nums, s + 1, e, taken, sum, list);
    }
    public int minimumDifference(int[] nums) {
        int _2n = nums.length;
        int n = _2n / 2;
        
        int sum = 0;
        for (int i = 0; i < _2n; i++) {
            sum += nums[i];
        }
        
        List<List<Integer>> left = new ArrayList<>();
        List<List<Integer>> right = new ArrayList<>();
        
        for (int i = 0; i <= n; i++) {
            left.add(new ArrayList<Integer>());
            right.add(new ArrayList<Integer>());
        }
        
        getSubSetSum(nums, 0, n, 0, 0, left);
        getSubSetSum(nums, n, _2n, 0, 0, right);
        
        for (int i = 0; i <= n; i++) {
            Collections.sort(right.get(i));
        }
        int result = Integer.MAX_VALUE;
        result = Math.abs(left.get(n).get(0) - right.get(n).get(0));
        
        for (int i = 1; i <= n; i++) {
            List<Integer> leftList = left.get(i);
            for (Integer a : leftList) {
                Integer b = (sum - 2 * a) / 2;
                List<Integer> rightList = right.get(n - i);
                int index = Collections.binarySearch(rightList, b);
                if (index < 0) {
                    index = -index;
                    index--;
                }
                //System.out.println("index: " + index + " size: " + rightList.size());
                if (index < rightList.size()) {
                    result = Math.min(result, Math.abs(sum - 2 * (a + rightList.get(index))));
                }
                if (index > 0) {
                    result = Math.min(result, Math.abs(sum - 2 * (a + rightList.get(index - 1))));
                }
                if (result == 0) return 0;
            }
        }
        return result;
    }
}
