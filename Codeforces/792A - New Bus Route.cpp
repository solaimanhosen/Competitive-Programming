using namespace std;

#include <bits/stdc++.h>
#define N   1000000

int main()
{
    int n, arr[N], diff, num;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    sort(arr, arr+n);
    map<int,int> mm;
    for(int i = 0; i < n-1; i++){
        diff = arr[i+1]-arr[i];
        mm[diff]++;
    }
    printf("%d %d\n", mm.begin()->first, mm.begin()->second);

    return 0;
}
