#include <stdio.h>
#include <iostream>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define     MAXN        100005

int arr[MAXN];


int main()
{
    //fli();
    int n, k, q, qq;
    cin >> n >> k >> q;
    k %= n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < q; i++) {
        cin >> qq;
        qq = (qq-k)%n;
        qq = (qq+n)%n;
        cout << arr[qq] << endl;
    }



    return 0;
}
