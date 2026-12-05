class Solution {
public:
    void sortColors(vector<int>& nums) {
        int l = 0;
        int r = nums.size() - 1;
        int index = 0;
        
        while (index <= r) {
            if (nums[index] == 0) swap(nums[l++], nums[index++]);
            else if (nums[index] == 2) swap(nums[index], nums[r--]);
            else index++;
        }
    }
};
