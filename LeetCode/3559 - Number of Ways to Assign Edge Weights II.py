import sys
import math

from typing import List

# Crucial for deep "straight line" tree test cases
sys.setrecursionlimit(200000)

class LCA:
    def __init__(self, edges, root=1):
        self.n = len(edges) + 1
        self.m = int(math.log2(self.n)) + 2
        self.g = [[] for _ in range(self.n + 1)]
        self.depth = [0 for _ in range(self.n + 1)]
        self.par = [[0] * self.m for _ in range(self.n + 1)]

        for u, v in edges:
            self.g[u].append(v)
            self.g[v].append(u)

        self.dfs(root, 0)

        for i in range(1, self.m):
            for node in range(self.n + 1):
                if self.par[node][i - 1] == 0:
                    continue

                self.par[node][i] = self.par[self.par[node][i - 1]][i - 1]

    def dfs(self, curr, par):
        self.par[curr][0] = par

        for nxt in self.g[curr]:
            if nxt == par:
                continue

            self.depth[nxt] = self.depth[curr] + 1
            self.dfs(nxt, curr)

    def lca(self, u, v):
        if self.depth[u] < self.depth[v]:
            u, v = v, u

        diff = self.depth[u] - self.depth[v]
        for i in range(self.m):
            if diff & (1 << i):
                u = self.par[u][i]

        if u == v:
            return v

        for i in range(self.m - 1, -1, -1):
            if self.par[u][i] != self.par[v][i]:
                u = self.par[u][i]
                v = self.par[v][i]

        return self.par[u][0]

    def dis(self, u, v):
        lca = self.lca(u, v)

        return self.depth[u] + self.depth[v] - 2 * self.depth[lca]

class Solution:
    MOD = 1_000_000_007
    def assignEdgeWeights(self, edges: List[List[int]], queries: List[List[int]]) -> List[int]:
        p = [1 for _ in range(len(edges) + 1)]
        for i in range(1, len(edges) + 1):
            p[i] = (p[i - 1] * 2) % self.MOD 

        lca = LCA(edges, 1)

        return [p[lca.dis(u, v) - 1] if u != v else 0 for [u, v] in queries]
