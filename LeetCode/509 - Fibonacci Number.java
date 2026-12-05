class Solution {
    
    private int[] fiboNum = new int[31];
    
    public Solution() {
        for (int i = 0; i < 31; i++) {
            fiboNum[i] = -1;
        }
    }
    public int fib(int n) {
        if (fiboNum[n] != -1) return fiboNum[n];
        if (n == 0 || n == 1) return fiboNum[n] = n;
        
        return fiboNum[n] = fib(n-1) + fib(n-2);
    }
}
