#include <iostream>
#include <stdio.h>

using namespace std;

#define N		1000005
#define ll		long long int
#define fli()	freopen("in.txt", "r", stdin);
#define flo()	freopen("out.txt", "w", stdout);

int prices[N];

void init()
{
	for (int i = 0; i < N; i++){
		prices[i] = 0;
	}
}

int main()
{
	//fli();
	//flo();
	int n, num, money;
	while (cin >> n){
		init();
		for (int i = 1; i <= n; i++){
			cin >> num;
			prices[num]++;
		}
		cin >> money;
		for (int i = money/2; i >= 1; i--){
			if (prices[i] != 0 && prices[money - i] != 0){
				if (i == (money-i) && prices[i] < 2)
					continue;
				cout << "Peter should buy books whose prices are " << i << " and " << money - i << "." << endl;
				cout << endl;
				break;
			}
		}
	}


	return 0;
}
