#include <iostream>

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	long long n;
	while (cin >> n) {
		long long p = 1;
		while (p < n) {
			p = p * 9;
			if (p >= n) {
				cout << "Stan wins.\n";
				break;
			}

			p = p * 2;
			if (p >= n) {
				cout << "Ollie wins.\n";
				break;
			}
		}
	}

	return 0;
}
