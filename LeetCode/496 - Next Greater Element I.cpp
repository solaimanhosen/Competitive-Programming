class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mm;
        stack <int> st;
        
        for (int i = nums2.size() - 1; i >= 0; i--) {
            while (!st.empty() && st.top() <= nums2[i]) {
                st.pop();
            }
            mm[nums2[i]] = st.empty() ? -1 : st.top();
            st.push(nums2[i]);
        }
        
        int length = nums1.size();
        vector<int> result (length);
        
        for (int i = 0; i < length; i++) {
            result[i] = mm[nums1[i]];
        }
        return result;
    }
};
