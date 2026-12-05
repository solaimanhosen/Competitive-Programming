class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int value = 0;
        for (int i = 0; i < operations.size(); i++) {
            if (operations[i].compare("++X") == 0
                    || operations[i].compare("X++") == 0) {
                value += 1;
            } else  {
                value -= 1;
            }
        }
        return value;
    }
};
