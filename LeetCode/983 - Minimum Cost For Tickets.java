class Solution {
    private HashMap<Integer, Integer> pass;
    private int[] dp;

    private int getMinCost(int[] days, int[] costs, int endDay, int index) {
        if (dp[index] != -1) return dp[index];

        while (index < days.length && days[index] <= endDay) {
            index++;
        }

        if (index >= days.length) return 0;
        if (dp[index] != -1) return dp[index];

        int minCost = Integer.MAX_VALUE;
        for (int i = 0; i < costs.length; ++i) {
            minCost = Math.min(minCost, costs[i] + getMinCost(days, costs, days[index] + pass.get(i), index));
        }

        return dp[index] = minCost;
    }

    public int mincostTickets(int[] days, int[] costs) {
        pass = new HashMap<>();
        pass.put(0, 0);
        pass.put(1, 6);
        pass.put(2, 29);

        dp = new int[days.length];
        Arrays.fill(dp, -1);

        return getMinCost(days, costs, 0, 0);
    }
}
