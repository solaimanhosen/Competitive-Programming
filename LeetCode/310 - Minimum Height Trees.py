from queue import Queue

class Solution:
    def findMinHeightTrees(self, n: int, edges: List[List[int]]) -> List[int]:
        if n == 1:
            return [0]

        indegree = [0 for _ in range(n)]
        adj_mat = [[] for _ in range(n)]

        for u, v in edges:
            adj_mat[u].append(v)
            adj_mat[v].append(u)
            indegree[u] += 1
            indegree[v] += 1

        visited = [False for _ in range(n)]

        qu = Queue()
        for node in range(n):
            if indegree[node] == 1:
                qu.put(node)
                visited[node] = True

        result = []
        while not qu.empty():
            sz = qu.qsize()
            result.clear()
            for _ in range(sz):
                curr = qu.get()
                result.append(curr)
                for child in adj_mat[curr]:
                    if not visited[child]:
                        indegree[child] -= 1
                        if indegree[child] == 1:
                            qu.put(child)

        return result
