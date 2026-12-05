#include<bits/stdc++.h>

using namespace std;

#pragma GCC optimize ("-Ofast")
//#define debug
#ifdef debug
#define d_pf            printf
#else
#define d_pf            //
#endif // debug

#define print(arr, n)       for(int i = 0; i < n; i++) printf("%d ", arr[i]); printf("\n")
#define fli()               freopen("in.txt", "r", stdin)
#define flo()               freopen("out.txt", "w", stdout)
#define sf                  scanf
#define pf(n)               printf("%d", n)
#define pfc(i)              printf("Case %d: ", i)
#define pfn(n)              printf("%d\n", n)
#define pb                  push_back
#define bl                  printf("\n")
#define spc                 putchar(' ')
#define ll                  long long
#define ull                 unsigned long long
#define ff                  first
#define ss                  second
#define pii                 pair <int, int>
#define repe(i, st, ed)     for(int i=st; i<=ed; i++)
#define rep(i, st, ed)      for(int i=st; i<ed; i++)
#define repd(i, st, ed)     for(int i=st; i>=ed; i--)

template<typename T> int toInt(T t){ stringstream ss; ss << t; int r; ss >> r; return r; }

int nextInt(){
    string buffer;
    getline(cin, buffer);
    return toInt(buffer);
}

template<class t>inline bool fs(t &x)
{
    int c = getchar();
    int sgn = 1;
    while (~c&&c<'0' || c>'9')
    {
        if (c == '-')
            sgn = -1;
        c = getchar();
    }
    for (x = 0; ~c&&'0' <= c&&c <= '9'; c = getchar())
        x = x * 10 + c - '0';
    x *= sgn;
    return ~c;
}

#define MOD                 1000000007
#define MAXN                100005
#define MAXM                100
#define MAX                 100001

int n, m;
int cnt[MAXN];

int main()
{
    
    //fli();
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int value;
    cin >> n >> m;
    int counter = n;
    for (int i = 0; i < m; i++) {
        cin >> value;
        cnt[value]++;
        if (cnt[value] == 1) counter--;
        if (counter == 0) {
            for (int j = 1; j <= n; j++) {
                cnt[j]--;
                if (cnt[j] == 0) counter++;
            }
            cout << 1;
        } else cout << 0;

    }
    cout << endl;


    return 0;
}
