class Solution {
    private static class QuickUnionFind {
        private int[] id;
        private int[] sz;

        public QuickUnionFind(int size) {
            id = new int[size];
            sz = new int[size];

            for (int i = 0; i < id.length; ++i) {
                id[i] = i;
                sz[i] = 1;
            }
        }

        private int findRoot(int node) {
            if (id[node] == node) return node;

            return id[node] = findRoot(id[node]);
        }

        public boolean isConnected(int p, int q) {
            return findRoot(p) == findRoot(q);
        }

        public void union(int p, int q) {
            int pRoot = findRoot(p);
            int qRoot = findRoot(q);

            if (sz[pRoot] < sz[qRoot]) {
                id[pRoot] = qRoot;
                sz[qRoot] += sz[pRoot];
            } else {
                id[qRoot] = pRoot;
                sz[pRoot] += qRoot;
            }
        }
    }

    public boolean validPath(int n, int[][] edges, int source, int destination) {
        QuickUnionFind uf = new QuickUnionFind(n);
        for (int[] edge : edges) {
            int u = edge[0];
            int v = edge[1];
            if (uf.isConnected(u, v)) continue;

            uf.union(u, v);
        }

        return uf.isConnected(source, destination);
    }
}
