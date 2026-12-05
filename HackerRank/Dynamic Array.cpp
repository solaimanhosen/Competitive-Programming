#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q, mode, x, y;
    cin >> n >> q;
    vector <int> vv[n];
    int lastAnswer = 0;
    while(q--) {
        cin >> mode >> x >> y;
        if (mode == 1) {
            int idx = (x^lastAnswer)%n;
            vv[idx].push_back(y);
        } else if (mode == 2) {
            int idx = (x^lastAnswer)%n;
            lastAnswer = vv[idx][ y%vv[idx].size() ];
            cout << lastAnswer << endl;
        } else {
            printf("Error: Not supposed to be here\n");
        }
    }

    return 0;
}
