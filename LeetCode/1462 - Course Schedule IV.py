from queue import Queue
from typing import List

class Solution:
    def make_graph(self, n: int, edges: List[List[int]]):
        adj_mat = [[] for _ in range(n)]
        in_degree = [0] * n

        for u, v in edges:
            adj_mat[u].append(v)
            in_degree[v] += 1

        return in_degree, adj_mat

    def checkIfPrerequisite(
        self, numCourses: int, prerequisites: List[List[int]], queries: List[List[int]]
    ) -> List[bool]:
        in_degree, adj_mat = self.make_graph(numCourses, prerequisites)

        qu = Queue()
        for i, degree in enumerate(in_degree):
            if degree == 0:
                qu.put(i)

        idx = 0
        topo_ord = {}
        par_set = [{course} for course in range(numCourses)]

        while not qu.empty():
            u = qu.get()
            topo_ord[u] = idx
            idx += 1

            for v in adj_mat[u]:
                par_set[v] = par_set[v].union(par_set[u])
                in_degree[v] -= 1
                if in_degree[v] == 0:
                    qu.put(v)

        return [
            True if u in par_set[v] and topo_ord[u] <= topo_ord[v] else False
            for u, v in queries
        ]
