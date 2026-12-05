class Solution {
    
    private int binarySearch(int[] nums, int s, int e, int key) {
        if (s == e) {
            if (key <= nums[s]) return s;
            return s + 1;
        }
        
        int mid = s + (e - s) / 2;
        if (key == nums[mid]) return mid;
        else if (key < nums[mid]) {
            return binarySearch(nums, s, mid, key);
        }
        else {
            return binarySearch(nums, mid + 1, e, key);
        }
    }
    
    public int searchInsert(int[] nums, int target) {
        return binarySearch(nums, 0, nums.length - 1, target);
    }
}
