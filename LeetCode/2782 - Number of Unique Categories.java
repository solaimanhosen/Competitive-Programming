/**
 * Definition for a category handler.
 * class CategoryHandler {
 *     public CategoryHandler(int[] categories);
 *     public boolean haveSameCategory(int a, int b);
 * };
 */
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

        public int findRoot(int node) {
            if (id[node] == node) return node;

            return id[node] = findRoot(id[node]);
        }

        public boolean isConnected(int p, int q) {
            return findRoot(p) == findRoot(q);
        }

        public void connect(int p, int q) {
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

	public int numberOfCategories(int n, CategoryHandler categoryHandler) {
        QuickUnionFind uf = new QuickUnionFind(n + 1);
    	for (int p = 0; p < n; ++p) {
            for (int q = p + 1; q < n; ++q) {
                if (categoryHandler.haveSameCategory(p, q) && !uf.isConnected(p, q)) {
                    uf.connect(p, q);
                }
            }
        }

        HashSet<Integer> categories = new HashSet<>();
        for (int i = 0; i < n; ++i) {
            // System.out.println(i + ": " + uf.findRoot(i));
            categories.add(uf.findRoot(i));
        }

        return categories.size();
	}
}
