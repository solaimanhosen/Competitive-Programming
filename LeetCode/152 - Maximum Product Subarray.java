import java.math.BigInteger;

class Solution {
    private void swap(BigInteger a, BigInteger b) {
        BigInteger temp = a;
        a = b;
        b = temp;
    }
    public int maxProduct(int[] nums) {
        BigInteger maximum = BigInteger.valueOf(-1000000);
        BigInteger maxi = BigInteger.valueOf(1);
        BigInteger mini = BigInteger.valueOf(1);
        
        for (int i = 0; i < nums.length; i++) {
            BigInteger num = BigInteger.valueOf(nums[i]);
            //System.out.println("For: " + num.toString());

            if (nums[i] < 0) {
                //System.out.println("swapping: ");
                //swap(maxi, mini);
                BigInteger temp = maxi;
                maxi = mini;
                mini = temp;
            }
            
            // System.out.println("After swap: ");
            // System.out.println("maxi: " + maxi.toString());
            // System.out.println("mini: " + mini.toString());
            // System.out.println();
            
            maxi = maxi.multiply(num);
            mini = mini.multiply(num);
            
            
//             System.out.println("maxi: " + maxi.toString());
//             System.out.println("mini: " + mini.toString());
//             System.out.println("num: " + num.toString());
//             System.out.println();
            
            maxi = maxi.max(num);
            mini = mini.min(num);
            
            maximum = maximum.max(maxi);
            // System.out.println("maximum: " + maximum.toString());
            // System.out.println("maxi: " + maxi.toString());
            // System.out.println("mini: " + mini.toString());
            // System.out.println();
        }
        return maximum.intValue();
    }
}
