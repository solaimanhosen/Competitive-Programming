class Solution {
    inline int toInt(char ch) {
        return ch - '0';
    }
public:
    vector<int> minOperations(string boxes) {
        int length = boxes.size();
        
        vector<int> leftSum(length);
        vector<int> rightSum(length);
        vector<int> count1(length);
        vector<int> count2(length);
        
        leftSum[0] = 0;
        rightSum[length - 1] = 0;
        count1[0] = toInt(boxes[0]);
        count2[length - 1] = toInt(boxes[length - 1]);
        
        for (int i = 1, j = length - 2; i < length; i++, j--) {
            count1[i] = count1[i - 1] + toInt(boxes[i]);
            leftSum[i] = leftSum[i - 1] + count1[i - 1];
            
            count2[j] = count2[j + 1] + toInt(boxes[j]);
            rightSum[j] = rightSum[j+1] + count2[j+1];
        }
        
        vector<int> answer = vector<int>(length);
        for (int i = 0; i < length; i++) {
            answer[i] = leftSum[i] + rightSum[i];
        }
        
        return answer;
    }
};
