using namespace std;

#include <bits/stdc++.h>
#define si(x)       scanf("%d", &x)
#define sif(x)      scanf("%d", &x);getchar()
#define sl(x)       scanf("%lld", &x)
#define sf          scanf
#define pf          printf
#define pb          push_back
#define N           105
#define M           1000000007

int main()
{
    int i, j, caseNo = 1, dp[N][N];
    string str1, str2;
    //freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);
    while(getline(cin, str1) && str1 != "#")
    {
        getline(cin, str2);
        int m = str1.length();
        int n = str2.length();
        memset(dp, 0, sizeof(dp));
        for(i = 0; i < m; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(str1[i] == str2[j])
                    dp[i+1][j+1] = 1 + dp[i][j];
                else
                    dp[i+1][j+1] = max(dp[i][j+1], dp[i+1][j]);
            }
        }
        pf("Case #%d: you can visit at most %d cities.\n", caseNo++, dp[m][n]);
    }
    return 0;
}
