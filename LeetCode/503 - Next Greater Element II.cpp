class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int maxi = INT_MIN;
        int maxi_index = 0;
        int length = nums.size();

        for (int i = 0; i < length; i++) {
            if (maxi < nums[i]) {
                maxi = nums[i];
                maxi_index = i;
            }
        }

        int count = 0;
        stack <int> st;
        int index = maxi_index;
        vector<int> nextGreater (length);

        while (count <= length) {
            while (!st.empty() && nums[st.top()] < nums[index]) {
                nextGreater[st.top()] = nums[index];
                st.pop();
            }
            st.push(index);
            index++;
            if (index >= length) index = 0;
            count++;
        }

        while (!st.empty()) {
            nextGreater[st.top()] = -1;
            st.pop();
        }
        return nextGreater;
    }
};
