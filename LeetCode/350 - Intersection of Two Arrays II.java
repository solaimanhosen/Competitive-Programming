class Solution {
    public int[] intersect(int[] nums1, int[] nums2) {
        Map<Integer, Integer> map = new HashMap<>();
        
        for (int i = 0; i < nums1.length; i++) {
            if (map.containsKey(nums1[i])) {
                int count = map.get(nums1[i]);
                map.replace(nums1[i], count + 1);
            } else {
                map.put(nums1[i], 1);
            }
        }
        
        List<Integer> list = new ArrayList<>();
        
        for (int i = 0; i < nums2.length; i++) {
            if (map.containsKey(nums2[i]) && map.get(nums2[i]) > 0) {
                int count = map.get(nums2[i]);
                map.replace(nums2[i], count - 1);
                
                list.add(nums2[i]);
            }
        }
        
        int[] result = new int[list.size()];
        
        for (int i = 0; i < list.size(); i++) {
            result[i] = list.get(i);
        }
        
        return result;
    }
}
