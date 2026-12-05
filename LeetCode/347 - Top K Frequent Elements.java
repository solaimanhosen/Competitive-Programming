
class Solution {
    public int[] topKFrequent(int[] nums, int k) {
        HashMap<Integer, Integer> lookup = new HashMap<>();
        
        for (int i = 0; i < nums.length; ++i) {
            lookup.put(nums[i], lookup.getOrDefault(nums[i], 0) + 1);
        }
        
        List<Integer>[] bucket = new ArrayList[nums.length + 1];

        for (Map.Entry<Integer, Integer> entry : lookup.entrySet()) {
            int freq = entry.getValue();
            if (bucket[freq] == null) bucket[freq] = new ArrayList<>();
            bucket[freq].add(entry.getKey());
        }
        
        int[] result = new int[k];
        int index = 0;
        for (int i = bucket.length - 1; i >= 0 && k > 0; --i) {
            for (int j = 0; bucket[i] != null && j < bucket[i].size() && k > 0; ++j) {
                result[index++] = bucket[i].get(j);
                k--;
            }
        }
//         return uniqueList.stream().mapToInt(Integer::intValue).toArray();
        return result;
    }
}
