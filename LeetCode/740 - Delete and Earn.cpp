class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        
        map<int, int> sortedMap;
        for (auto num : nums) {
            sortedMap[num]++;
        }
        
        vector<int> dp (sortedMap.size(), 0);
        int prev_key = -1;
        int index = 0;
        for (auto entry : sortedMap) {
            int prev_value = (index - 1 >= 0 ? dp[index - 1] : 0);
            int curr_value = entry.first * entry.second;
            
            if (prev_key + 1 == entry.first) {
                curr_value += (index - 2 >= 0 ? dp[index - 2] : 0);
                dp[index] = max(prev_value, curr_value);
            } else {
                dp[index] = prev_value + curr_value;
            }
            prev_key = entry.first;
            index++;
        }
        
        return max((index - 1 >= 0 ? dp[index - 1] : 0), (index - 2 >= 0 ? dp[index - 2] : 0));
    }
};
