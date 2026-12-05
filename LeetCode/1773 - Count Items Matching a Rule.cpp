class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int index = 0;
        if (ruleKey.compare("type") == 0)
            index = 0;
        else if (ruleKey.compare("color") == 0)
            index = 1;
        else
            index = 2;
        
        int count = 0;
        for (int i = 0; i < items.size(); i++) {
            if (items[i][index].compare(ruleValue) == 0) count++;
        }
        return count;
    }
};
