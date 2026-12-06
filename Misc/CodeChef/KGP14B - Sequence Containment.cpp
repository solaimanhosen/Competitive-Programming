using namespace std;
#include <bits/stdc++.h>

#define pf          printf
#define sf          scanf
#define si(x)       sf("%d",&x)
#define si2(x,y)    sf("%d %d",&x,&y)
#define si3(x,y,z)  sf("%d %d %d",&x,&y,&z)
#define ss(x)       sf("%s",x)
#define pfc(x)      pf("Case %d: ",x)
#define pfcn(x)     pf("Case %d:\n",x)
#define pfv(x)      pf("%d\n",x)
#define pb          push_back
#define ll          long long
#define f           first
#define s           second
#define N           1005

int dp[N][N];


int main()
{
    //freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);

    int t, p, q, caseNo = 1;
    char str1[N], str2[N];
    si(t);
    while(t--){
        si2(p,q);
        sf("%s", str1+1);
        sf("%s", str2+1);

        for(int i = 0; i <= p; i++)
            dp[0][i] = i;

        for(int i = 0; i <= q; i++)
            dp[i][0] = i;

        for(int i = 1; i <= p; i++){
            for(int j = 1; j <= q; j++){
                if(str1[i] == str2[j])
                    dp[i][j] = 1 + dp[i-1][j-1];
                else
                    dp[i][j] = 1+ min(dp[i-1][j], dp[i][j-1]);
            }
        }
        pfc(caseNo++);
        pfv(dp[p][q]);
    }


    return 0;
}
