#include <iostream>

using namespace std;

int main() {
    int tc;
    //scanf("%d", &tc);
    cin >> tc;
    string url;
    for (int i = 1; i <= tc; i++) {
        printf("Case %d: ", i);
        cin >> url;
        if (url[4] != 's') {
            url.insert(4, 1, 's');
        }
        cout << url << endl;
    }
    return 0;
}
