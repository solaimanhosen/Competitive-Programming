class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxi = 0;
        int i = 0;
        while (i <= maxi && i < nums.size()) {
            maxi = max(maxi, i + nums[i]);
            i++;
        }
        
        if (maxi >= nums.size() - 1) return true;
        return false;
    }
};
