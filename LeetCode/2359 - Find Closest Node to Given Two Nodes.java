class Solution {
    private void BFS(int node, int[] edges, int[] distance) {
        Queue<Integer> qu = new LinkedList<Integer>();
        boolean[] visited = new boolean[distance.length];

        qu.offer(node);
        visited[node] = true;
        distance[node] = 0;

        while (!qu.isEmpty()) {
            int u = qu.poll();
            int v = edges[u];

            if (v != -1 && !visited[v]) {
                distance[v] = distance[u] + 1;
                qu.offer(v);
                visited[v] = true;
            }
        }
    }

    public int closestMeetingNode(int[] edges, int node1, int node2) {
        int[] distance1 = new int[edges.length];
        int[] distance2 = new int[edges.length];

        Arrays.fill(distance1, -1);
        Arrays.fill(distance2, -1);

        BFS(node1, edges, distance1);
        BFS(node2, edges, distance2);

        int min_distance = Integer.MAX_VALUE;
        int index = edges.length;
        for (int i = 0; i < edges.length; ++i) {
            if (distance1[i] != -1 && distance2[i] != -1) {
                int distance = Math.max(distance1[i], distance2[i]);
                if (min_distance > distance) {
                    min_distance = distance;
                    index = i;
                }
            }
        }

        if (min_distance == Integer.MAX_VALUE) return -1;

        return index;
    }
}
