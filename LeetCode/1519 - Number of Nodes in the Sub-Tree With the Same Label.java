class Solution {
    private String mLabels;
    private int[] mAns;
    private List<List<Integer>> mGraph;

    private HashMap<Character, Integer> DFS(int node, int parent) {
        HashMap<Character, Integer> lookup = new HashMap<>();
        for (int child : mGraph.get(node)) {
            if (child != parent) {
                HashMap<Character, Integer> mm = DFS(child, node);
                for (Map.Entry<Character, Integer> entry : mm.entrySet()) {
                    int cc = lookup.getOrDefault(entry.getKey(), 0);
                    lookup.put(entry.getKey(), cc + entry.getValue());
                }
            } 
        }

        int count = lookup.getOrDefault(mLabels.charAt(node), 0);
        lookup.put(mLabels.charAt(node), count + 1);
        mAns[node] = count + 1;

        return lookup;
    }

    public int[] countSubTrees(int n, int[][] edges, String labels) {
        mLabels = labels;
        mAns = new int[n];
        mGraph = new ArrayList<>();

        for (int i = 0; i < n; ++i) {
            mGraph.add(new ArrayList<>());
        }

        for (int[] edge : edges) {
            int u = edge[0];
            int v = edge[1];

            mGraph.get(u).add(v);
            mGraph.get(v).add(u);
        }

        DFS(0, -1);

        return mAns;
    }
}
