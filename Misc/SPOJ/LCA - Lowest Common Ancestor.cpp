#include <bits/stdc++.h>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define flo()           freopen("out.txt", "w", stdout)
#define pb              push_back
#define MAXN            2005

vector<int>graph[MAXN];
bool visit[MAXN];
int euler[MAXN];
int level[MAXN];
int Index[MAXN];
int tree[4*MAXN];
int idx;

void init()
{
    idx = 0;
    for (int i = 0; i < MAXN; i++) {
        graph[i].clear();
        visit[i] = false;
        Index[i] = INT_MAX;
    }
}

void DFS(int u, int lvl) 
{
    visit[u] = true;
    euler[idx] = u;
    level[idx] = lvl;
    Index[u] = min(Index[u], idx);
    idx++;
    for (int i = 0; i < graph[u].size(); i++) {
        int v = graph[u][i];
        if (!visit[v]) {
            DFS(v, lvl + 1);
            euler[idx] = u;
            level[idx] = lvl;
            Index[u] = min(Index[u], idx);
            idx++;
        }
    }
}

///segemnt tree start
void constructST(int s, int e, int idx)
{
    if( s > e) return;
    if (s == e) {
        tree[idx] = s;
        return;
    }
    int mid = (s+e)/2;
    int left = idx << 1;
    int right = left + 1;
    constructST(s, mid, left);
    constructST(mid + 1, e, right);
    if (level[tree[left]] > level[tree[right]]) tree[idx] = tree[right];
    else tree[idx] = tree[left];
}

int query(int s, int e, int l, int r, int idx)
{
    if (s > r || e < l || s > e) return INT_MAX;
    if (s >= l && e <= r) return tree[idx];
    int mid = (s+e)/2;
    int left = idx << 1;
    int right = left + 1;
    if (r <= mid) {
        return query(s, mid, l, r, left);
    }
    else if (l > mid) {
        return query(mid + 1, e, l, r, right);
    }
    int l_idx = query(s, mid, l, r, left);
    int r_idx = query(mid + 1, e, l, r, right);
    if (level[l_idx] > level[r_idx]) return r_idx;
    return l_idx;
}
///segment tree end

int32_t main()
{
    //fli();
    int testCase, u, v, n, m, q, l, r, caseNo = 1;
    cin >> testCase;
    while(testCase--) {
        init();
        cin >> n;
        for (u = 1; u <= n; u++) {
            cin >> m;
            for (int j = 1; j <= m; j++) {
                cin >> v;
                graph[u].pb(v);
                graph[v].pb(u);
            }
        }
        for (int i = 1; i <= n; i++) {
            if (!visit[i]) {
                DFS(i, 1);
            }
        }
        constructST(0, idx-1, 1);
        printf("Case %d:\n", caseNo++);
        cin >> q;
        for (int i = 1; i <= q; i++) {
            cin >> u >> v;
            l = Index[u];
            r = Index[v];
            int res = query(0, idx-1, min(l, r), max(l, r), 1);
            printf("%d\n", euler[res]);
        }
    }

    return 0;
}
