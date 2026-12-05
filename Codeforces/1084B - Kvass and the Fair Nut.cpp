#include <bits/stdc++.h>
using namespace std;

#define ll          long long int

int main()
{

    //freopen("in.txt", "r", stdin);

    int n;
    ll s, sum, mini, num;
    mini = INT_MAX;
    sum = 0;

    cin >> n >> s;
    for (int i  = 1; i <= n; i++) {
        cin >> num;
        sum += num;
        mini = min(mini, num);
    }
    if (sum < s) {
        cout << "-1" << endl;
        return 0;
    }
    sum -= s;
    sum /= n;
    cout << min(mini, sum) << endl;

    return 0;
}
