class Solution {
    public int maxIceCream(int[] costs, int coins) {
        Arrays.sort(costs);

        int count = 0;
        for (int i = 0; i < costs.length && costs[i] <= coins; ++i) {
            count++;
            coins -= costs[i];
        }

        return count;
    }
}
