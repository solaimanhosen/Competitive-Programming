using namespace std;

#include <bits/stdc++.h>
#define si(x)       scanf("%d", &x)
#define sif(x)      scanf("%d", &x);getchar()
#define sl(x)       scanf("%lld", &x)
#define sf          scanf
#define pf          printf
#define pb          push_back
#define N           10005
#define M           1000000007

typedef long long int ll;

ll m, n, k, arr[N], dp[N][1005];

bool check_div(int sum, int pos)
{
    sum = ((sum%k)+k)%k;
    if(pos == n)
    {
        if(sum == 0)
            return true;
        else
            return false;
    }
    if(dp[pos][sum] != -1)
        return dp[pos][sum];
    bool result = false;
    result = result | check_div(sum+arr[pos], pos+1);
    result = result | check_div(sum-arr[pos], pos+1);
    return (dp[pos][sum] = result);
}

int main()
{
    //freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);
    sl(m);
    while(m--)
    {
        memset(dp, -1, sizeof(dp));
        sl(n);
        sl(k);
        for(ll i = 0; i < n; i++)
            sl(arr[i]);
        bool result;
        result = check_div(arr[0], 1);
        if(result)
            pf("Divisible\n");
        else
            pf("Not divisible\n");
    }


    return 0;
}
