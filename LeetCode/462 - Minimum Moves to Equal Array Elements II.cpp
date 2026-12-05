
class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int length = nums.size();
        sort(nums.begin(), nums.end());
        
        int i = 0;
        int j = length - 1;
        int count = 0;
        while (i < j) {
            count += (nums[j] - nums[i]);
            i++;
            j--;
        }
        return count;
    }
};
