#include <bits/stdc++.h>

using namespace std;

int main()
{
    string str;
    int n;
    cin >> n;
    cin >> str;
    bool flag = true;
    for (int i = 1; i < n; i++) {
        if (str[i-1] > str[i] && flag) {
            flag = false;
        } else {
            cout << str[i-1];
        }
    }
    if(!flag) cout << str[n-1] << endl;

    return 0;
}
