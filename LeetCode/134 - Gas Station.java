class Solution {

    private List<Integer> minGasRequired;

    private boolean canComplete(int s, int e, int tank, int[] gas, int[] cost) {
        if (e == gas.length) e = 0;

        if (tank < 0) return false; // out of gas
        if (s == e) return true;  // compete circuit

        if (e <= minGasRequired.size()) minGasRequired.add(0);
        if (tank < minGasRequired.get(e)) return false;

        if (canComplete(s, e + 1, tank + gas[e] - cost[e], gas, cost)) return true;
        minGasRequired.set(e, tank + 1);

        return false;
    }

    public int canCompleteCircuit(int[] gas, int[] cost) {
        minGasRequired = new ArrayList<>();
        for (int i = 0; i < gas.length; ++i) {
            if (i <= minGasRequired.size()) minGasRequired.add(0);
            if (canComplete(i, i + 1, gas[i] - cost[i], gas, cost)) return i;
        }

        return -1;
    }
}
