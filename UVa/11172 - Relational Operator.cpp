#include <iostream>
#include <stdio.h>

using namespace std;

#define N		30005
#define ll		long long int
#define fli()	freopen("in.txt", "r", stdin);
#define flo()	freopen("out.txt", "w", stdout);


int main()
{
	//fli();
	//flo();
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	ll n, num1, num2;
	cin >> n;
	while (n--){
		cin >> num1 >> num2;
		if (num1 < num2)
			cout << "<" << endl;
		else if (num1 > num2)
			cout << ">" << endl;
		else
			cout << "=" << endl;
	}


	return 0;
}
