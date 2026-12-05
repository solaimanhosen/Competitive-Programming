#include <stdio.h>
#include <iostream>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define     MAXN        100005


int main()
{
    //fli();
    int t, n, m, counter = 0, k;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        counter = 0;
        cin >> n >> m;
        for (int j = 0; j < n; j++) {
            cin >> k;
            if (k <= 0) counter ++;
        }
        if (counter < m) cout << "YES" << endl;
        else cout << "NO" << endl;
    }



    return 0;
}
