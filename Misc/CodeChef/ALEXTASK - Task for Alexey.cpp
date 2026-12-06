#include <bits/stdc++.h>
#define pf printf
#define sf scanf
#define si(x) scanf("%d",&x)
#define pfi(x) printf("%d\n",x)
#define pfc(x) printf("Case %d: "x)
#define N 505

using namespace std;

typedef long long int ll;

ll gcd(int a, int b)
{
  ll c = a % b;
  while(c != 0)
  {
    a = b;
    b = c;
    c = a % b;
  }
  return b;
}


int main()
{
    ll t, a, b, n, mini, arr[N], i, j;
    cin >> t;
    while(t--)
    {
        cin >> n;
        for(i = 0; i < n; i++)
            cin >> arr[i];
        mini = INT_MAX;
        for(i = 0; i < n-1; i++)
        {
            for(j = i+1; j < n; j++)
                mini = min(mini, arr[i]*arr[j]/gcd(arr[i], arr[j]));
        }
        cout << mini << endl;
    }


    return 0;
}
