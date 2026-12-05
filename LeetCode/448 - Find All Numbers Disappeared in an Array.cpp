class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_map<int, int> mm;
        
        for (int i = 0; i < nums.size(); i++) {
            mm[nums[i]]++;
        }
        
        vector<int> result;
        for (int num = 1; num <= nums.size(); num++) {
            if (!mm[num]) {
                result.push_back(num);
            }
        }
        return result;
    }
};
