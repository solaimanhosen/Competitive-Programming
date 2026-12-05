class Solution {
    public List<List<Integer>> threeSum(int[] nums) {
        Arrays.sort(nums);
        int length = nums.length;
        
        int[] first = new int[] {Integer.MIN_VALUE, Integer.MIN_VALUE};
        int[] second = new int[] {Integer.MIN_VALUE, Integer.MIN_VALUE};
        int[] third = new int[] {Integer.MIN_VALUE, Integer.MIN_VALUE};
        
        List<List<Integer>> result = new ArrayList<>();
        
        for (int i = 0; i < length; i++) {
            int sum1 = -nums[i];
            first[1] = nums[i];
            
            if (first[0] == first[1]) continue;
            else first[0] = first[1];
            
            HashMap<Integer, Integer> map = new HashMap<>();
            for (int j = i + 1; j < length; j++) {
                int sum2 = sum1 - nums[j];
                if (map.containsKey(sum2)) {
                    int index = map.get(sum2);
                    if (index != i && index != j) {
                        second[1] = nums[index];
                        third[1] = nums[j];
                        if (second[0] == second[1] && third[0] == third[1]) continue;
                        else {
                            second[0] = second[1];
                            third[0] = third[1];
                            
                            List<Integer> values = new ArrayList<>();
                            values.add(nums[i]);
                            values.add(nums[index]);
                            values.add(nums[j]);
                            
                            result.add(values);
                        }
                    }
                }
                map.put(nums[j], j);
            }
        }
        return result;
    }
}
