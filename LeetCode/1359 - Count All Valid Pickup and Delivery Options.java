class Solution {
    private static final int MOD = 1000000007;
    private double[][] cache;
    
    private double getCachedValue(int unpicked, int undelivered) {
        if (unpicked == 0 && undelivered == 0) {
            return 1;
        }
        if (unpicked < 0 || undelivered < 0 || unpicked > undelivered) {
            return 0;
        }

        return cache[unpicked][undelivered];
    }

    public int countOrders(int numOfOrders) {
        cache = new double[numOfOrders + 1][numOfOrders + 1];
        
        for (int unpicked = 0; unpicked <= numOfOrders; unpicked++) {
            for (int undelivered = 0; undelivered <= numOfOrders; undelivered++) {
                cache[unpicked][undelivered] = unpicked * getCachedValue(unpicked - 1, undelivered) % MOD;
                cache[unpicked][undelivered] += (undelivered - unpicked) * getCachedValue(unpicked, undelivered - 1) % MOD;
            }
        }
        return (int) cache[numOfOrders][numOfOrders];
    }
}
