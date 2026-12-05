class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> hashMap;
        
        int sum = 0;
        int count = 0;
        hashMap[0] = 1;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            
            if (hashMap[sum - k] > 0) {
                count += hashMap[sum - k];
            }
            hashMap[sum]++;
        }
        return count;
    }
};
