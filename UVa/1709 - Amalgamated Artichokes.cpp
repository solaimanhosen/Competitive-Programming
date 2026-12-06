#include <bits/stdc++.h>
using namespace std;

int main() {
	int p, a, b, c, d, n;
	string line;
	while (getline(cin, line)) {
		sscanf(line.c_str(), "%d %d %d %d %d %d", &p, &a, &b, &c, &d, &n);
		double maxi = numeric_limits<double>::min();
		double max_decline = 0.0;
		for (int k = 1; k <= n; ++k) {
			double price = p * (sin(a * k + b) + cos(c * k + d) + 2);
			maxi = max(maxi, price);
			max_decline = max(max_decline, maxi - price);
		}
		printf("%0.6lf\n", max_decline);
	}

	return 0;
}
