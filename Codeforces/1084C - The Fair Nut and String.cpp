#include <bits/stdc++.h>
using namespace std;

#define M        1000000007
#define ll       long long int

int main()
{
    //freopen("in.txt", "r", stdin);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string str = string("");
    ll counter, total;
    cin >> str;
    counter = total = 1;
    for (int i = 0; i < str.length(); i++) {
        if (str[i] == 'a') {
            counter++;
        } else if(str[i] == 'b') {
            total = (total * counter)%M;
            counter = 1;
        }
    }
    total = (total * counter)%M;
    total--;
    total += M;
    total %= M;
    cout << total << endl;

    return 0;
}
