class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        vector<int> count (105, 0);
        
        set<int> ss1;
        for (int num : nums1) {
            ss1.insert(num);
        }
        for (set<int>::iterator it = ss1.begin(); it != ss1.end(); it++) {
            count[*it]++;
        }
        
        set<int> ss2;
        for (int num : nums2) {
            ss2.insert(num);
        }
        for (set<int>::iterator it = ss2.begin(); it != ss2.end(); it++) {
            count[*it]++;
        }
        
        set<int> ss3;
        for (int num : nums3) {
            ss3.insert(num);
        }
        for (set<int>::iterator it = ss3.begin(); it != ss3.end(); it++) {
            count[*it]++;
        }
        vector<int> result;
        for (int i = 0; i < count.size(); i++) {
            if (count[i] >= 2) result.push_back(i);
        }
        return result;
    }
};
