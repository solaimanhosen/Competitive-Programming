typedef long long int ll;
class Solution {
    ll M = 1e9+7;
    ll B = 257;
    
    ll fastPow(ll b, ll n, ll M) {
        if (n == 0) return 1;
        ll res = fastPow(b, n / 2, M);
        res = (res * res) % M;
        if (n % 2 == 1) res = (res * b) % M;
        return res;
    }
    
    int findDuplicateSubstring(const string& s, int pat_len) {
        if (pat_len == 0) return 0;
        unordered_map<ll, int> mm;
        ll hash = 0;
        ll pow = 1;
        pow = fastPow(B, pat_len - 1, M);
        for (int i = 0; i < pat_len; i++) {
            hash = ((hash*B)%M + s[i])%M;
            //pow = (pow*B)%M;
        }
        mm[hash] = 0;
        
        for (int i = pat_len; i < s.length(); i++) {
            hash = ((hash-(pow*s[i-pat_len])%M)+M)%M;
            hash = (hash*B)%M;
            hash = (hash + s[i])%M;
            
            if (mm.count(hash)) {
                int pt1 = mm[hash];
                int pt2 = (i - pat_len) + 1;
                while (pt2 <= i && s[pt1] == s[pt2]) {
                    pt1++;
                    pt2++;
                }
                if (pt2 > i) return mm[hash];
            }
            mm[hash] = (i - pat_len) + 1;
        }
        return -1;
    }
    
public:
    string longestDupSubstring(string s) {
        int low = 0;
        int high = s.length() - 1;
        int res_len = 0;
        int res_index = 0;
        while (low <= high) {
            int mid = low + ((high - low) >> 1);
            
            int index = findDuplicateSubstring(s, mid);
            
            //cout << mid << " " << index << endl;
            if (index != -1) {
                res_index = index;
                res_len = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        //cout << mid << " " << res_index << endl;
        string res = "";
        for (int i = res_index; i < res_index + res_len; i++) {
            res += s[i];
        }
        return res;
    }
};
