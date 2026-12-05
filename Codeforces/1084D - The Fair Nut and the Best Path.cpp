#include <bits/stdc++.h>

using namespace std;

#define MAXN        300005
#define ll          long long int

struct Node
{
    int v;
    int wei;
};

int n;
ll ans;
ll gasoline[MAXN];
bool visit[MAXN];
vector<Node> graph[MAXN];

ll dfs(int u)
{
    visit[u] = true;
    ll cur = gasoline[u];
    //ll maxi = -1;
    for (int i = 0; i < graph[u].size(); i++) {
        int v = graph[u][i].v;
        int wei = graph[u][i].wei;
        if (!visit[v]) {
            ll ret = dfs(v);
            ret = ret - wei;
            ans = max(ans, cur + ret);
            //maxi = max(maxi, cur + ret);
            cur = max(cur, gasoline[u] + ret);
        }
    }
    //return maxi;
    return cur;
}

int main()
{
    //freopen("in.txt", "r", stdin);
    int u, v, wei;
    ans = -1;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> gasoline[i];
        ans = max(ans, gasoline[i]);
    }
    for (int i = 1; i < n; i++) {
        cin >> u >> v >> wei;
        graph[u].push_back({v, wei});
        graph[v].push_back({u, wei});
    }
    dfs(1);
    cout << ans << endl;


    return 0;
}

/*
10
80 63 78 18 65 77 24 83 79 48
5 3 67
1 8 4
1 2 83
7 4 16
6 7 50
3 9 27
10 7 74
2 3 21
10 2 47
*/
