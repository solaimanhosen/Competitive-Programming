/* package whatever; // don't place package name! */

import java.util.*;
import java.lang.*;
import java.io.*;
import java.math.BigInteger;

/* Name of the class has to be "Main" only if the class is public. */
class Main
{
	public BigInteger maxProduct(List<Integer> nums) {
        BigInteger maximum = BigInteger.valueOf(-100000000);
        BigInteger maxi = BigInteger.valueOf(1);
        BigInteger mini = BigInteger.valueOf(1);
        
        for (int i = 0; i < nums.size(); i++) {
            BigInteger num = BigInteger.valueOf(nums.get(i));

            if (nums.get(i) < 0) {
                //swap(maxi, mini);
                BigInteger temp = maxi;
                maxi = mini;
                mini = temp;
            }
            
            maxi = maxi.multiply(num);
            mini = mini.multiply(num);
            
            maxi = maxi.max(num);
            mini = mini.min(num);
            
            maximum = maximum.max(maxi);
        }
        return maximum;
    }
	public static void main (String[] args) throws java.lang.Exception
	{
		Scanner scan = new Scanner(System.in);
		List<Integer> list = new ArrayList<>();
		
		while (scan.hasNext()) {
			int num = scan.nextInt();
			if (num == -999999) {
				String maxi = new Main().maxProduct(list).toString();
				System.out.println(maxi);
				list.clear();
			} else {
				list.add(num);
			}
		}
	}
}
