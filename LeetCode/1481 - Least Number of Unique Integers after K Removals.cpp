class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        vector<int> freqList;
        for (auto entry : freq) {
            freqList.push_back(entry.second);
        }

        sort(freqList.begin(), freqList.end());
        int index = 0;
        while (k > 0 && freqList[index] <= k) {
            k -= freqList[index++];
        }

        return freqList.size() - index;
    }
};
