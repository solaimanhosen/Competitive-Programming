
#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t, i, j, n, total, Max;
    char str[4][500];
    int d[105];
    cin >> t;
    while(t--)
    {
       cin >> n;
       memset(d, 0, sizeof(d));
       total = 0;
       for(i = 1; i <= 3; i++)
       {
           for(j = 1; j <= 3*n; j++)
           {
               //scanf("%c", &str[i][j]);
               cin >> str[i][j];
               if(str[i][j] == '*')
                  total++;
               if(j % 3 == 0)
               {
                   d[j/3] += total;
                   total = 0;
               }

           }
       }
       Max = d[1];

       for(i = 2; i <= n; i++)
       {
           if(Max < d[i])
                Max = d[i];
       }
       cout << Max*4 << endl;
    }



    return 0;
}
