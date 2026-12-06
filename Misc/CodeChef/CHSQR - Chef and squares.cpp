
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
    ll t, a, b, n, mini, arr[N], i, j, grid[N][N], temp;
    cin >> t;
    while(t--)
    {
        cin >> n;

        int div = (int)ceil(n/2.0);
        //cout << div << endl;
        temp = n;
        for(j = 1; j <= n; j++)
        {
            i = 1;
            int y = j;
            while(y <= n)
            {
                if(j != div+1)
                    grid[i][y] = temp;
                else
                    grid[i][y] = 1;
                i++;
                y++;
            }
            if(j != div+1)
                temp--;
        }
        temp = 2;
        for(i = 2; i <= n; i++)
        {
            j = 1;
            int y = i;
            while(j <= n)
            {
                if(i != div)
                    grid[y][j] = temp;
                else
                    grid[y][j] = 1;
                y++;
                j++;
            }
            if(i != div)
                temp++;
        }
        for(i = 1; i <= n; i++)
        {
            for(j = 1; j <= n; j++)
            {
                cout << grid[i][j];
                if(j != n) cout << " ";
            }
            cout << endl;
        }


    }


    return 0;
}
