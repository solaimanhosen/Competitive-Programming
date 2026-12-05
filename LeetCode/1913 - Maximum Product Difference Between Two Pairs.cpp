class Solution {
    vector<int> find2Maximum(vector<int>& nums) {
        int first;
        int second;
        first = second = INT_MIN;
        
        for (int num : nums) {
            if (first < num) {
                second = first;
                first = num;
            } else if (second < num) {
                second = num;
            }
        }
        return {first, second};
    }
    vector<int> find2Minimum(vector<int>& nums) {
        int first;
        int second;
        first = second = INT_MAX;
        
        for (int num : nums) {
            if (first > num) {
                second = first;
                first = num;
            } else if (second > num) {
                second = num;
            }
        }
        return {first, second};
    }
public:
    int maxProductDifference(vector<int>& nums) {
        vector<int> maximumPair = find2Maximum(nums);
        vector<int> minimumPair = find2Minimum(nums);
        
        return (maximumPair[0] * maximumPair[1] - minimumPair[0] * minimumPair[1]);
    }
};
