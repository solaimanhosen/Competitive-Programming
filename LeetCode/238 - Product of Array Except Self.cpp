class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int length = nums.size();
        vector<int> prefixProduct(length, 1);
        vector<int> suffixProduct(length, 1);
        
        prefixProduct[0] = nums[0];
        for (int i = 1; i < length; i++) {
            prefixProduct[i] = nums[i] * prefixProduct[i - 1];
        }
        
        suffixProduct[length - 1] = nums[length - 1];
        for (int i = length - 2; i >= 0; i--) {
            suffixProduct[i] = nums[i] * suffixProduct[i + 1];
        }
        
        vector<int> ans = vector<int>(length);
        
        ans[0] = suffixProduct[1];
        ans[length - 1] = prefixProduct[length - 2];
        for (int i = 1; i < length - 1; i++) {
            ans[i] = prefixProduct[i - 1] * suffixProduct[i + 1];
        }
        
        return ans;
    }
};
