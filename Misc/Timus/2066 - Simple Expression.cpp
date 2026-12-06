#include <iostream>
#include <algorithm>
#include <stdio.h>

using namespace std;

//#pragma GCC optimize ("-Ofast")
#define fli()           freopen("in.txt", "r", stdin)
#define ll              long long int
#define MAX             20000


int main()
{
    //fli();
    int a, b, c;
    cin >> a >> b >> c;
    cout << a - max(b*c, b+c) << endl;


    return 0;
}
