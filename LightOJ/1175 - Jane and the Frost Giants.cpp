#include<bits/stdc++.h>
#define sf              scanf
#define pf              printf
#define sfi(n)          sf("%d", &n)
#define sfl(n)          sf("%lld", &n)
#define sfd(n)          sf("%lf", &n)
#define sfi2(x,y)       sf("%d %d", &x, &y);
#define sfl2(x,y)       sf("%lld %lld", &x, &y)
#define sfd2(x,y)       sf("%lf %lf", &x, &y)
#define pfc(i)          pf("Case %d: ", i)
#define pfn(n)          pf("%d\n", n)
#define pfln(n)         pf("%lld\n", n)
#define pfdn(n)         pf("%lf\n", n)
#define pb              push_back
#define bl              pf("\n")
#define spc             putchar(' ')
#define fli()           freopen("in.txt","r",stdin)
#define flo()           freopen("out.txt","w",stdout)
#define ll              long long
#define ull             unsigned long long
#define f               first
#define s               second
#define pii             pair<int,int>
#define mp              make_pair
#define PI              acos(-1)
#define repe(i,n,test)  for(int i=n; i<=test; i++)
#define rep(i,n,test)   for(int i=n; i<test; i++)
#define MOD             1000000007
#define N               100

using namespace std;

char g[205][205];
bool visit[205][205];
int dj[205][205];
int df[205][205];
int r,c;
pii jpoint;
vector<pii>fpoint;

int dx[] = {0,0,1,-1};
int dy[] = {1,-1,0,0};

bool valid(pii v)
{
    if(v.f >= 0 && v.f < r && v.s>= 0 && v.s < c && !visit[v.f][v.s] && g[v.f][v.s] == '.')
        return true;
    return false;
}

void bfsf()
{
    rep(i,0,r)
        rep(j,0,c){
            visit[i][j] = false;
            df[i][j] = 600;
        }
    queue<pii>q;
    pii u, v;
    for(int i = 0; i < fpoint.size(); i++){
        u = fpoint[i];
        q.push(u);
        df[u.f][u.s] = 0;
        visit[u.f][u.s] = true;
    }
    while(!q.empty()){
        u = q.front();
        q.pop();
        for(int i = 0; i < 4; i++){
            v.f = dx[i] + u.f;
            v.s = dy[i] + u.s;
            if(valid(v)){
                visit[v.f][v.s] = true;
                df[v.f][v.s] = 1 + df[u.f][u.s];
                q.push(v);
            }
        }
    }
}

int bfsj(pii src)
{
    rep(i,0,r)
        rep(j,0,c){
            visit[i][j] = false;
            dj[i][j] = 600;
        }
    pii u, v;
    visit[src.f][src.s] = true;
    dj[src.f][src.s] = 0;
    queue <pii> q;
    q.push(src);

    while(!q.empty()){
        u = q.front();
        q.pop();
        if(u.f == 0 || u.f == r-1 || u.s == 0 || u.s == c-1)
            return dj[u.f][u.s];
        rep(i,0,4){
            v.f = dx[i] + u.f;
            v.s = dy[i] + u.s;
            //cout << v.f << " " << v.s << " ";
            //cout << valid(v) << " ";
            //cout << df[v.f][v.s] << " " << dj[u.f][u.s]+1 << endl;
            if(valid(v) && df[v.f][v.s] > dj[u.f][u.s]+1){
                //cout << "Here\n";
                visit[v.f][v.s] = true;
                dj[v.f][v.s] = 1 + dj[u.f][u.s];
                q.push(v);
            }
        }
    }
    return -1;
}


int main()
{
    //freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);
    int t, caseNo=1;

    sfi(t);
    while(t--){
        sfi2(r,c);
        //cout << r << " " << c << endl;
        rep(i,0,r)
            rep(j,0,c){
                visit[i][j] = false;
                dj[i][j] = df[i][j] = 600;
                cin >> g[i][j];
                //sf("%c", &g[i][j]);
                if(g[i][j] == 'J')
                    jpoint = mp(i,j);
                if(g[i][j] == 'F')
                    fpoint.pb(mp(i,j));
            }
        bfsf();
        /*rep(i,0,r){
            rep(j,0,c){
                cout << df[i][j] << " ";
            }
            cout << endl;
        }*/
        int ans = bfsj(jpoint);

        /*rep(i,0,r){
            rep(j,0,c){
                cout << dj[i][j] << " ";
            }
            cout << endl;
        }*/
        if(ans == -1)
            pf("Case %d: IMPOSSIBLE\n",caseNo++);
        else
            pf("Case %d: %d\n",caseNo++, ans+1);
        fpoint.clear();
    }


    return 0;
}
