#include <iostream>
#include <stdio.h>
#include <vector>
#include <queue>

//#define debug
#ifdef debug
#define d_printf		printf
#else
#define d_printf		//
#endif

#define fli()			freopen("in.txt", "r", stdin)
#define MAXN			1025
#define MAXQ			105
#define MAXC			2

using namespace std;

int n;
int tree[MAXN][MAXC];
int result[MAXQ][MAXN];
int queries[MAXN];
int queries_count;
vector<int>depth[MAXN];
int index;
int maxDepth;

void depthCal(int src, int parHi)
{
	depth[parHi + 1].push_back(src);
	if (maxDepth < parHi + 1) maxDepth = parHi + 1;
	if (tree[src][0] > 0){
		depthCal(tree[src][0], parHi + 1);
	}
	if (tree[src][1] > 0){
		depthCal(tree[src][1], parHi + 1);
	}
}

void dfs(int src, int idx)
{
	if (src == -1){
		return;
	}
	dfs(tree[src][0], idx);
	result[idx][index++] = src;
	dfs(tree[src][1], idx);
}

void swapNodes()
{
	depthCal(1, 0);
	int dep, root;
	for (int i = 0; i < queries_count; i++){
		dep = queries[i];
		int h = dep;
		while (h <= maxDepth){
			for (int j = 0; j < depth[h].size(); j++){
				root = depth[h][j];
				int temp = tree[root][0];
				tree[root][0] = tree[root][1];
				tree[root][1] = temp;
			}
			h += dep;
		}
		index = 0;
		dfs(1, i);
	}
}

void init()
{
	maxDepth = -1;
	for (int i = 0; i < MAXN; i++){
		tree[i][0] = tree[i][1] = -1;
	}
}

int main()
{
	//fli();

	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	init();
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> tree[i][0] >> tree[i][1];
	}

	cin >> queries_count;
	for (int i = 0; i < queries_count; i++) {
		cin >> queries[i];
	}

	swapNodes();

	for (int i = 0; i < (int)queries_count; i++) {
		for (int j = 0; j < (int)n; j++) {
			cout << result[i][j];
			if (j != n - 1) {
				cout << " ";
			}
		}
		if (i != queries_count - 1) {
			cout << endl;
		}
	}
	cout << endl;

	return 0;
}
