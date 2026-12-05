#include <bits/stdc++.h>

using namespace std;

#define MAX         105

int arr[MAX];
int a[MAX];
int b[MAX];

int main() {
    int n, m;

    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = a[i]; j < MAX; j += a[i]) {
            arr[j]++;
        }
    }

    int counter = 0;

    for (int i = 1; i < MAX; i++) {
        if (arr[i] == n) {
            bool flag = true;
            for (int j = 0; j < m; j++) {
                if (b[j] % i != 0) {
                    flag = false;
                    break;
                }
            }
            
            if (flag) {
                //cout << i << " ";
                counter++;
            }
        }
    }
    //cout << endl;
    cout << counter << endl;

    return 0;
}
