using namespace std;

#include <bits/stdc++.h>
#define si(x)       scanf("%d", &x)
#define sif(x)      scanf("%d", &x);getchar()
#define sl(x)       scanf("%lld", &x)
#define sf          scanf
#define pf          printf
#define pb          push_back
#define N           1005
#define M           1000000007

int main()
{
    int i, j, caseNo = 1;
    int dp[N][N];
    string str1, str2;
    //freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);
    while(getline(cin, str1) && getline(cin, str2))
    {
        int m = str1.length();
        int n = str2.length();
        for(i = 0; i <= m; i++)
        {
            for(j = 0; j <= n; j++)
            {
                if(i == 0 || j == 0)
                    dp[i][j] = 0;
                else if(str1[i-1] == str2[j-1])
                    dp[i][j] = 1 + dp[i-1][j-1];
                else
                    dp[i][j] = max(dp[i][j-1], dp[i-1][j]);
            }
        }
        pf("%d\n", dp[m][n]);
    }
    return 0;
}
