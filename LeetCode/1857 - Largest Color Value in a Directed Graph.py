from typing import List, Tuple
from collections import deque

class Solution:
    # Define a constant for the number of lowercase letters
    ALPHABET_SIZE = 26

    def make_graph(self, n: int, edges: List[List[int]]) -> Tuple[
        List[int], List[List[int]]
    ]:
        adjMat = [[] for _ in range(n)]
        inDegree = [0] * n

        for u, v in edges:
            adjMat[u].append(v)
            inDegree[v] += 1

        return inDegree, adjMat

    def largestPathValue(self, colors: str, edges: List[List[int]]) -> int:
        nodes = len(colors)
        inDegree, adjMat = self.make_graph(nodes, edges)

        # Initialize the queue
        qu = deque()
        for node in range(nodes):
            if inDegree[node] == 0:
                qu.append(node)

        # Create a 2D array to store color frequencies
        color_freq_count = [
            [0] * self.ALPHABET_SIZE for _ in range(nodes)
        ]
        max_color_freq = 0
        topo_nodes_count = 0

        while qu:
            node = qu.popleft()
            topo_nodes_count += 1
            node_color = ord(colors[node]) - ord('a')
            color_freq_count[node][node_color] += 1
            max_color_freq = max(
                max_color_freq,
                color_freq_count[node][node_color]
            )

            for nei in adjMat[node]:
                for color in range(self.ALPHABET_SIZE):
                    color_freq_count[nei][color] = max(
                        color_freq_count[nei][color],
                        color_freq_count[node][color],
                    )
                inDegree[nei] -= 1
                if inDegree[nei] == 0:
                    qu.append(nei)

        # Check if all nodes were processed (cycle detection)
        return -1 if topo_nodes_count < nodes else max_color_freq
