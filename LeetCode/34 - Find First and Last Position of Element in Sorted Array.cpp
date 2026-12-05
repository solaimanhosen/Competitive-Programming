class Solution {
    int lower_bound(vector<int>& nums, int key) {
        int index = nums.size();
        int low = 0;
        int high = index - 1;
        
        while (low <= high) {
            int mid = high - ((high - low) >> 1);
            
            if (nums[mid] >= key) {
                index = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        
        return index;
    }
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first_pos = lower_bound(nums, target);
        int last_pos = lower_bound(nums, target + 1) - 1;

        if (first_pos <= last_pos)
            return {first_pos, last_pos};

        return {-1, -1};
    }
};
