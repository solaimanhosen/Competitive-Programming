#include <bits/stdc++.h>
using namespace std;

int diff(int a, int b)
{
    return a > b?a-b:b-a;
}

int main()
{

    //freopen("in.txt", "r", stdin);

    int n;
    int arr[105], mini = INT_MAX;

    cin >> n;
    for (int i  = 1; i <= n; i++) {
        cin >> arr[i];
    }
    int sum;
    for (int i = 1; i <= n; i++) {
        sum = 0;
        for (int j = 1; j <= n; j++) {
            sum += 2*((diff(i, j) + (j-1) + (i-1))*arr[j]);
        }
        mini = min(mini, sum);
    }
    cout << mini << endl;

    return 0;
}
