#include <bits/stdc++.h>
#define sf scanf
#define pf printf
#define si(x) scanf("%d", &x)
#define pfi(x) printf("%d\n", x)
#define pb push_back
#define N 165000

using namespace std;

typedef long long int ll;

int main()
{
    ll t, a, b, n, i, j, caseNo = 1, k, start;
    while(cin >> n >> k)
    {
        string str;
        bool result = false;
        cin >> str;
        for(i = 0; i < str.length(); i++)
            if(str[i] == 'G' || str[i] == 'T')
            {
                start = i;
                break;
            }
        for(i = start+k; i < str.length(); i+= k)
        {
            if(str[i] == '#')
                break;
            if(str[i] == 'G'||str[i] == 'T')
            {
                result = true;
                break;
            }
        }
        if(result)
            cout << "YES" << endl;
        else
            cout << "NO"<< endl;
    }


    return 0;
}
