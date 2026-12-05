class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;
        
        while (low < high) {
            int mid = low + (high - low) / 2;
            
            if (nums[mid] < nums[high]) {
                high = mid;
            } else if (nums[mid] > nums[high]) {
                low = mid + 1;
            } else {
                int i = 1;
                while (high - i > mid) {
                    if (nums[high - i] < nums[mid]) {
                        low = mid + 1;
                        break;
                    }
                    i++;
                }
                if (high - i <= mid)
                    high = mid;
            }
        }
        return nums[low];
    }
};
