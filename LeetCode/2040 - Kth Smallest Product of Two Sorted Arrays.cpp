class Solution {
public:
    long long kthSmallestProduct(vector<int>& nums1, vector<int>& nums2, long long k) {
        long long left = -1e10;
        long long right = 1e10;
        
        int m = nums1.size();
        int n = nums2.size();
        if (m > n) {
            swap(nums1, nums2);
            swap(m, n);
        }
        
        while (left <= right) {
            long long mid = (left + right) >> 1;
            
            long long count = 0;
            for (int i = 0; i < m; i++) {
                long long num = nums1[i];
                if (num >= 0) {
                    int _left = 0;
                    int _right = n - 1;
                    while (_left <= _right) {
                        int _mid = (_left + _right) >> 1;
                        if (num * nums2[_mid] > mid) {
                            _right = _mid - 1;
                        } else {
                            _left = _mid + 1;
                        }
                    }
                    count += _left;
                } else {
                    int _left = 0;
                    int _right = n - 1;
                    while (_left <= _right) {
                        int _mid = (_left + _right) >> 1;
                        if (num * nums2[_mid] > mid) {
                            _left = _mid + 1;
                        } else {
                            _right = _mid - 1;
                        }
                    }
                    count += (n - 1) - _right;
                }
                if (count >= k) break;
            }
            if (count >= k) right = mid - 1;
            else left = mid + 1;
        }
        return left;
    }
};
