#include <stdio.h>
#include <iostream>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define     MAXN        100005

int main()
{
    //fli();
    int t, n, c,  m;
    cin >> t;
    for(int i = 0; i < t; i++) {
        cin >> n >> c >> m;
        n = n/c;
        int total = 0 , rem = 0, t;
        while(n) {
            total += n;
            t = rem;
            rem = (n + t)%m;
            n = (n+t)/m;
        }
        cout << total << endl;
    }

    return 0;
}
