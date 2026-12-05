from queue import PriorityQueue

class Solution:
    def maxProbability(self, n: int, edges: List[List[int]], succProb: List[float], s: int, e: int) -> float:
        graph = [[] for _ in range(n)]
        for i, [u, v] in enumerate(edges):
            graph[u].append((succProb[i], v))
            graph[v].append((succProb[i], u))

        maxProb = [0.0] * n
        maxProb[s] = 1.0

        qu = PriorityQueue()
        qu.put((-1.00, s))

        i = 0
        while not qu.empty() and i < n - 1:
            (u_prob, u) = qu.get()
            u_prob = -u_prob

            if u == e:
                return u_prob

            for (v_prob, v) in graph[u]:
                new_prob = u_prob * v_prob
                if new_prob > maxProb[v]:
                    maxProb[v] = new_prob
                    qu.put((-new_prob, v))

        return maxProb[e]
