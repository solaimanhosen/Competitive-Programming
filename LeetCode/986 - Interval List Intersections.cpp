class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        int ptr1 = 0;
        int ptr2 = 0;
        
        vector<vector<int>> ans;
        while (ptr1 < firstList.size() && ptr2 < secondList.size()) {
            int l = max(firstList[ptr1][0], secondList[ptr2][0]);
            int r = min(firstList[ptr1][1], secondList[ptr2][1]);
            
            if (l <= r) {
                ans.push_back({l, r});
            }
            
            if (firstList[ptr1][1] > secondList[ptr2][1]) {
                ptr2++;
            } else {
                ptr1++;
            }
        }
        return ans;
    }
};
