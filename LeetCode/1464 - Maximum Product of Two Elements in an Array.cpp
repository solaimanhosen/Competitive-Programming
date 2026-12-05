class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int biggest1 = INT_MIN;
        int biggest2 = INT_MIN;
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > biggest1) {
                biggest2 = biggest1;
                biggest1 = nums[i];
            } else if (nums[i] > biggest2) {
                biggest2 = nums[i];
            }
        }
        //cout << biggest1 << " " << biggest2 << endl;
        return (biggest1 - 1) * (biggest2 - 1);
    }
};
