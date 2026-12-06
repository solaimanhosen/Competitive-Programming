using namespace std;

#include <bits/stdc++.h>
#define sf              scanf
#define si(x)           scanf("%d", &x)
#define sl(x)           scanf("%lld", &x)
#define ss(x)           scanf("%s", x)
#define pf              printf
#define pb              push_back
#define N               1005
#define PI              3.40954185
#define F               first
#define S               second

typedef long long int ll;

char str[N];
int L[N][N];

int lps(int n)
{
   int i, j, cl;

   for (i = 0; i < n; i++)
      L[i][i] = 1;

    for (cl=2; cl<=n; cl++)
    {
        for (i=0; i<n-cl+1; i++)
        {
            j = i+cl-1;
            if (str[i] == str[j] && cl == 2)
               L[i][j] = 2;
            else if (str[i] == str[j])
               L[i][j] = L[i+1][j-1] + 2;
            else
               L[i][j] = max(L[i][j-1], L[i+1][j]);
        }
    }

    return L[0][n-1];
}

int main()
{
    //freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);
    int i, j, caseNo = 1, ans, n, t;
    si(t);
    getchar();
    while(t--)
    {
        gets(str);
        memset(L, 0, sizeof(L));
        n = strlen(str);
        if(n == 0)
        {
            pf("0\n");
            continue;
        }
        pf("%d\n", lps(n));
    }

    return 0;
}
