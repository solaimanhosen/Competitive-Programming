class Solution {
    int totalSum = 0;
    void getSum(vector<int>& nums, vector<bool>& visited, int index, int length, int XORSum) {
        if (index == length) {
            totalSum += XORSum;
            return;
        }
        visited[index] = true;
        getSum(nums, visited, index + 1, length, XORSum ^ nums[index]);
        visited[index] = false;
        getSum(nums, visited, index + 1, length, XORSum);
    }
public:
    int subsetXORSum(vector<int>& nums) {
        int length = nums.size();
        vector<bool> visited (length, false);
        getSum(nums, visited, 0, length, 0);
        return totalSum;
    }
};
