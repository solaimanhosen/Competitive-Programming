#include <iostream>
using namespace std;

int main()
{
	//freopen("in.txt", "r", stdin);

	int t, n, m, x, y;
	cin >> t;
	while (t--){
		cin >> n >> m;
		n -= 2;
		m -= 2;
		x = n / 3;
		if (n % 3 != 0)
			x++;
		y = m / 3;
		if (m % 3 != 0)
			y++;
		cout << x*y << endl;
	}
	


	return 0;
}
