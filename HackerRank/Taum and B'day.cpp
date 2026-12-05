#include <stdio.h>
#include <iostream>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define     MAXN        100005

int main()
{
    //fli();
    long long int t, b, w, bc, wc, z;
    cin >> t;
    for (long long int i = 1; i <= t; i++) {
        cin >> b >> w;
        cin >> bc >> wc >> z;
        cout << min(min(b*bc+w*wc,(b+w)*bc+z*w),(b+w)*wc+z*b) << endl;
    }

    return 0;
}
