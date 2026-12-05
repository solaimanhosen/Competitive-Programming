#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
	cin.tie(NULL);

    unordered_map<int, int> mm;
    int tc;
    int n;
    int num;
    cin >> tc;

    for (int i = 1; i <= tc; i++) {
        cin >> n;
        mm.clear();
        for (int j = 0; j < n; j++) {
            cin >> num;
            mm[abs(num)] = num;
        }
        int sum = 0;
        for (auto x : mm) {
            sum += x.second;
        }
        cout << "Case " << i << ": " << sum << endl;
    }
    return 0;
}
