
class Solution {
public:
    vector<bool> camelMatch(vector<string>& queries, string pattern) {
        vector<bool>result;
        
        for (auto query : queries) {
            int i = 0;
            int j = 0;
            while (i < query.length() && j < pattern.length()) {
                if (query[i] == pattern[j]) {
                    i++;
                    j++;
                } else if (query[i] >= 'a' && query[i] <= 'z') {
                    i++;
                } else {
                    break;
                }
            }
            bool ans = false;
            if (j == pattern.length()) ans = true;
            while (ans && i < query.length()) {
                if (query[i] >= 'A' && query[i] <= 'Z') {
                    ans = false;
                    break;
                }
                i++;
            }
            result.emplace_back(ans);
        }
        return result;
    }
};
