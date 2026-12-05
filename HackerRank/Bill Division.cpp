#include <stdio.h>
#include <iostream>

using namespace std;

#define fli()           freopen("in.txt", "r", stdin)
#define     MAXN        100005

int arr[MAXN];


int main()
{
    //fli();
    int n, sum, k;
    cin >> n >> k;
    sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }
    sum -= arr[k];
    int actual = sum/2;
    int charged;
    cin >> charged;
    if (charged > actual) {
        cout << charged - actual << endl;
    } else 
    {
        cout << "Bon Appetit" << endl;
    }




    return 0;
}
