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
#define PI              acos(-1)
#define repe(i,n,test)  for(int i=n; i<=test; i++)
#define rep(i,n,test)   for(int i=n; i<test; i++)
#define MOD             1000000007
#define N               305
#define pii             pair<int,int>
#define mp              make_pair

using namespace std;

bool Left[N];
bool Right[N];



int main()
{
    int testCase, n, a, b, c, leftweight, rightweight;
    sfi(testCase);

    for(int i = 1; i <= testCase; i++){
        sfi(n);
        memset(Left, 0, sizeof Left);
        memset(Right, 0, sizeof Right);
        leftweight = rightweight = 0;
        for(int j = 0; j < n; j++){
            sfi2(a,b);
            sfi(c);
            if(!Right[a] && !Left[b]){
                rightweight += c;
                Right[a] = Left[b] = true;
            }
            else{
                leftweight += c;
                Right[b] = Left[a] = true;
            }
        }
        pfc(i);
        pfn(min(rightweight,leftweight));
    }



    return 0;
}
