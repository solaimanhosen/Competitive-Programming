class Solution {
    
    int binarySearch(int[] nums, int s, int e, int key) {
        if (s == e) {
            if (nums[s] == key) return s;
            return -1;
        }
        
        int mid = (s+e)/2;
        if (key <= nums[mid]) return binarySearch(nums, s, mid, key);
        else return binarySearch(nums, mid+1, e, key);
    }
    
    public int search(int[] nums, int target) {
        return binarySearch(nums, 0, nums.length - 1, target);
    }
}
