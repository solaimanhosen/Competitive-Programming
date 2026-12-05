class Solution {
    private List<List<Integer>> mGraph;
    private boolean[] mVisited;

    private int minTime(int u, List<Boolean> hasApple) {
        if (mVisited[u]) return 0;
        mVisited[u] = true;

        int time = 0;
        for (int v : mGraph.get(u)) {
            time += minTime(v, hasApple);
        }

        if (time > 0) return time + 2;
        if (hasApple.get(u)) return 2;
        return 0;
    }

    public int minTime(int n, int[][] edges, List<Boolean> hasApple) {
        mVisited = new boolean[n];
        mGraph = new ArrayList<>();
        for (int i = 0; i < n; ++i) mGraph.add(new ArrayList<>());

        for (int i = 0; i < edges.length; ++i) {
            int u = edges[i][0];
            int v = edges[i][1];

            mGraph.get(u).add(v);
            mGraph.get(v).add(u);
        }

        return Math.max(minTime(0, hasApple) - 2, 0);
    }
}
