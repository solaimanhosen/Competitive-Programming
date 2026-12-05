template<class T>
bool comp(const T& a, const T& b) {
    return a.first < b.first;
}

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hashMap;
        int length = nums.size();
        
        for (int i = 0; i < length; i++) {
            int newTarget = target - nums[i];
            if (hashMap.count(newTarget)) {
                return {i, hashMap[newTarget]};
            }
            hashMap[nums[i]] = i;
        }

        return {0, 0};
    }
};
