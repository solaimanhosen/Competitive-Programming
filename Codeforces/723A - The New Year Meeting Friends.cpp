#include <bits/stdc++.h>
#define pf(x) printf("%d\n")
#define sf(x) scanf("%d", &x)
#define vii vector <int , int >

using namespace std;

int main()
{
    int x[3];

    cin >> x[0] >> x[1] >> x[2];
    sort(x, x+3);
    cout << x[2]-x[0]<< endl;



    return 0;
}
