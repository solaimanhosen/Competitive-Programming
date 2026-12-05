import java.io.File;
import java.io.FileNotFoundException;
import java.util.LinkedList;
import java.util.Queue;
import java.util.Scanner;

public class Main {

	public static final int N = 100;

	public static void main(String[] args) {
		int[][] graph = null;
		int n, u, v, w, e, s, t, testCase;

		Scanner scan = new Scanner(System.in);
		testCase = scan.nextInt();

		for (int caseNo = 0; caseNo < testCase; ++caseNo) {
			n = scan.nextInt();
			s = scan.nextInt() - 1;
			t = scan.nextInt() - 1;
			e = scan.nextInt();
			
			graph = new int[n][n];

			for (int i = 0; i < e; ++i) {
				u = scan.nextInt() - 1;
				v = scan.nextInt() - 1;
				w = scan.nextInt();

				graph[u][v] += w;
				graph[v][u] += w;
			}

			System.out.println(String.format("Case %d: %d", (caseNo + 1), MaximumFlow.findMaxFlow(graph, n, s, t)));
		}
	}
	
	public static class MaximumFlow {

		public static boolean findAugmentedPath(int[][] rGraph, int n, int s, int t, int[] parent) {
			boolean[] visited = new boolean[n];
			Queue<Integer> queue = new LinkedList<>();
			
			queue.offer(Integer.valueOf(s));
			visited[s] = true;
			parent[s] = -1;
			
			while (!queue.isEmpty()) {
				int u = queue.peek().intValue();
				queue.poll();
				
				for (int v = 0; v < n; ++v) {
					if (!visited[v] && rGraph[u][v] > 0) {
						queue.offer(Integer.valueOf(v));
						parent[v] = u;
						visited[v] = true;
						
						if (v == t) return true;
					}
				}
			}
			return false;
		}
		
		public static int findMaxFlow(int[][] graph, int n, int s, int t) {
			int[][] rGraph = new int[n][n];
			
			for (int i = 0; i < n; ++i) {
				for (int j = 0; j < n; ++j) {
					rGraph[i][j] = graph[i][j];
				}
			}
			
			int[] parent = new int[n];
			int maxFlow = 0;
			while (findAugmentedPath(rGraph, n, s, t, parent)) {
				int pathFlow = Integer.MAX_VALUE;

				for (int v = t; v != s; v = parent[v]) {
					int u = parent[v];
					pathFlow = Math.min(pathFlow, rGraph[u][v]);
				}
				
				for (int v = t; v != s; v = parent[v]) {
					int u = parent[v];
					rGraph[u][v] -= pathFlow;
					rGraph[v][u] += pathFlow;
				}
				
				maxFlow += pathFlow;
			}

			return maxFlow;
		}
	}
}
