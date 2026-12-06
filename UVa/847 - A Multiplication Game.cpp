#include <iostream>
#include <unordered_map>

using namespace std;

unordered_map<long long, bool> memo;

bool solve(long long p, long long n, bool stan) {
	if (p >= n) return !stan;

	long long key = (p << 1) | stan;
	auto it = memo.find(key);
	if (it != memo.end()) return it->second;

	for (int i = 2; i <= 9; ++i) {
		if (solve(p * i, n, !stan) == stan) {
			memo[key] = stan;
			return stan;
		}
	}

	memo[key] = !stan;
	return !stan;
}

int main() {
	long long n;
	while (cin >> n) {
		memo.clear();
		if (solve(1, n, true))
			cout << "Stan wins." << endl;
		else
			cout << "Ollie wins." << endl;
	}

	return 0;
}
