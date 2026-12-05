class Solution {
    public static class GraphNode {
        public int node;
        public int price;

        public GraphNode(int n, int p) {
            node = n;
            price = p;
        }
    }

    private List<GraphNode>[] mGraph;
    private static final int INF = 10000000;

    public int findCheapestPrice(int n, int[][] flights, int src, int dest, int k) {
        mGraph = new ArrayList[n];
        for (int i = 0; i < n; ++i) {
            mGraph[i] = new ArrayList<>();
        }

        for (int[] flight : flights) {
            int u = flight[0];
            int v = flight[1];
            int price = flight[2];

            mGraph[u].add(new GraphNode(v, price));
        }

        int[][] costs = new int[k + 2][n];
        for (int[] arr : costs) Arrays.fill(arr, INF);

        costs[0][src] = 0;
        int min_cost = INF;
        for (int i = 1; i < k + 2; ++i) {
            for (int u = 0; u < n; ++u) {
                if (costs[i-1][u] == INF) continue;
                for (GraphNode gNode : mGraph[u]) {
                    int v = gNode.node;
                    costs[i][v] = Math.min(costs[i][v], costs[i-1][u] + gNode.price);
                    if (v == dest) min_cost = Math.min(min_cost, costs[i][v]);
                }
            }
        }

        return min_cost != INF ? min_cost : -1;
    }
}
