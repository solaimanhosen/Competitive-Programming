class Solution {
    
    private int binarySearch(int[] nums, int low, int high, int target) {
        int mid;

        while (low <= high) {
            mid = (high - low) / 2 + low;
            
            if (nums[mid] < target) {
                low = mid + 1;
            } else if (nums[mid] > target) {
                high = mid - 1;
            } else {
                return mid;
            }
        }

        return -1;
    }
    
    private int findPivotIndex(int[] nums) {
        int low = 0;
        int high = nums.length - 1;
        int mid;
        
        while (low < high) {
            mid = (high - low) / 2 + low;
            
            if (nums[mid] > nums[low]) {
                low = mid;
            } else {
                high = mid;
            }
        }
        
        return low;
    }
    
    public int search(int[] nums, int target) {
        if (nums[0] < nums[nums.length - 1]) {
            return binarySearch(nums, 0, nums.length - 1, target);
        }
 
        int pivot_index = findPivotIndex(nums);

        if (target < nums[0]) return binarySearch(nums, pivot_index + 1, nums.length - 1, target);
        return binarySearch(nums, 0, pivot_index, target);
    }
}
