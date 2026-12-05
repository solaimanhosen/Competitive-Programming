class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int, int> numberCount;

        for (auto num : arr) {
            numberCount[num]++;
        }

        unordered_set<int> countSet;
        for (auto entry : numberCount) {
            if (countSet.find(entry.second) != countSet.end()) return false;
            countSet.insert(entry.second);
        }

        return true;
    }
};
