class Solution {
    public boolean isPalindrome(int num) {
        if (num < 0) return false;
        
        long originalNum = num;
        long reversedNum = 0;
        
        while (num != 0) {
            int lastDigit = num % 10;
            reversedNum = (reversedNum * 10) + lastDigit;
            
            num = num / 10;
        }
        
        return originalNum == reversedNum;
    }
}
