#include <bits/stdc++.h>
#define pf printf
#define sf scanf
#define si(x) scanf("%d",&x)
#define pfi(x) printf("%d\n",x)
#define pfc(x) printf("Case %d: "x)
#define N 505
#define M 1000000007

using namespace std;

typedef long long int ll;

ll BigMod(ll n, ll p)
{
    if(p == 0)
        return 1;
    if(p%2==0)
    {
        ll c=BigMod(n,p/2);
        return (c*c)%M;
    }
    return (n*BigMod(n,p-1))%M;
}


int main()
{
    ll t, a, b, n, mini, arr[N], i, j;
    cin >> t;
    while(t--)
    {
        cin >> n;
        if(n == 1)
            cout <<"0" << endl;
        else
        {
            mini = BigMod(2, n-1);
            mini = ((mini-2)+M)%M;
            cout << mini << endl;
        }
    }


    return 0;
}
