#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

#define MAX 16


unsigned long long int gcd(unsigned long long int n1, unsigned long long int n2) {
	unsigned long long int tmp;
	while (n2 != 0) {
		tmp = n1;
		n1 = n2;
		n2 = tmp % n2;
	}
	return n1;
}

int main()
{
	//freopen("in.txt", "r", stdin);
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	unsigned long long int t;
	unsigned long long int n, num;
	unsigned long long int sum;
	unsigned long long int mul;
	unsigned long long int array[MAX];
	cin >> t;
	for (int i = 1; i <= t; i++){
		cin >> n;
		mul = 1;
		sum = 0;
		for (int j = 1; j <= n; j++){
			cin >> array[j];
			mul *= array[j];
		}
		for (int j = 1; j <= n; j++){
			sum += (mul / array[j]);
		}
		mul = n*mul;
		unsigned long long int g = gcd(mul, sum);
		cout << "Case " << i << ": " << (mul / g) << "/" << (sum / g) << endl;
	}


	return 0;
}
