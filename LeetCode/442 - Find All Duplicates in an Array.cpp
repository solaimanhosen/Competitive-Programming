class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int length = nums.size();
        
        vector<int> mark = vector<int>(length + 1, 0);
        
        vector<int> result;
        for (int i = 0; i < length; i++) {
            mark[nums[i]]++;
            if (mark[nums[i]] > 1)
                result.push_back(nums[i]);
        }
        
        return result;        
    }
};
