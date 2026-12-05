from queue import Queue

class Solution:
    def make_adj_mat(self, edges):
        n = len(edges) + 1
        adj_mat = [[] for _ in range(n)]

        for u, v in edges:
            adj_mat[u].append(v)
            adj_mat[v].append(u)

        return adj_mat

    def tree_traverse(self, u, par, adj_mat, k):
        if k < 0:
            return 0

        node_count = 1
        for v in adj_mat[u]:
            if v == par:
                continue
            node_count += self.tree_traverse(v, u, adj_mat, k - 1)

        return node_count

    def maxTargetNodes(self, edges1: List[List[int]], edges2: List[List[int]], k: int) -> List[int]:
        adj_mat1 = self.make_adj_mat(edges1)
        adj_mat2 = self.make_adj_mat(edges2)

        max_node_from_tree2 = 0
        for u in range(len(edges2) + 1):
            max_node_from_tree2 = max(
                max_node_from_tree2,
                self.tree_traverse(u, -1, adj_mat2, k - 1)
            )

        return [
            max_node_from_tree2 + self.tree_traverse(u, -1, adj_mat1, k) 
            for u in range(len(edges1) + 1)
        ]
