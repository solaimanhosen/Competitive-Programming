class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int i, j, k;
        for (i = 0; i < nums.size(); i++) {
            if (nums[i] >= 0) {
                k = i;
                break;
            }
        }
        
        vector<int> result;
        i = k - 1;
        j = k;
        while (i >= 0 && j < nums.size()) {
            int first = nums[i] * nums[i];
            int second = nums[j] * nums[j];
            
            if (first < second) {
                result.push_back(first);
                i--;
            } else {
                result.push_back(second);
                j++;
            }
        }
        
        while(i >= 0) {
            int first = nums[i] * nums[i];
            result.push_back(first);
            i--;
        }
        while(j < nums.size()) {
            int second = nums[j] * nums[j];
            result.push_back(second);
            j++;
        }
        return result;
    }
 };
