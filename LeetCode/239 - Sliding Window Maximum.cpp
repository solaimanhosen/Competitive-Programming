class Solution {
public:
    Solution() {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
    }
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> qu;
        vector<int>ans;

        for (int i = 0; i < k; i++) {
            while (!qu.empty() && nums[i] > nums[qu.back()])
                qu.pop_back();
            qu.emplace_back(i);
        }

        ans.emplace_back(nums[qu.front()]);
        for (int i = k; i < nums.size(); i++) {
            while (!qu.empty() && qu.front() <= i - k)
                qu.pop_front();

            while (!qu.empty() && nums[i] > nums[qu.back()])
                qu.pop_back();
            qu.emplace_back(i);
            
            ans.emplace_back(nums[qu.front()]);
        }
        return ans;
    }
};
