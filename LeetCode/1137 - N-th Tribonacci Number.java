class Solution {
    
    private int[] triboSeq = new int[38];
    
    public Solution() {
        for (int i = 0; i < 38; i++) triboSeq[i] = -1;
        
        generateTriboSeq();
    }
    
    private void generateTriboSeq() {
        triboSeq[0] = 0;
        triboSeq[2] = triboSeq[1] = 1;
        
        for (int i = 3; i < 38; i++) {
            triboSeq[i] = triboSeq[i-1] + triboSeq[i-2] + triboSeq[i-3];
        }
    }
    
    public int tribonacci(int n) {
        return triboSeq[n];
    }
}
