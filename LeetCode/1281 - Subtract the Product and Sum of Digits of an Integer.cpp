class Solution {
public:
    int subtractProductAndSum(int n) {
        int product = 1;
        int sum = 0;
        
        while(n) {
            int lastDigit = n % 10;
            n = n / 10;
            
            product *= lastDigit;
            sum += lastDigit;
        }
        
        return product - sum;
    }
};
