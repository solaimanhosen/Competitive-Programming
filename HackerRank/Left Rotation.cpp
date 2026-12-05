#include <bits/stdc++.h>
using namespace std;
#define MAXN            100005

int main()
{
    int n, d;
    int arr[MAXN];
    cin >> n >> d;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    d = d%n;
    //int start = (((-d)%n)+n)%n;
    //cout << start << endl;
    for (int i = 0; i < n; i++) {
        //cout << arr[ (start + i)%n ] << " ";
        cout << arr[ (d+i)%n ] << " ";
    }
    cout << endl;


    return 0;
}
