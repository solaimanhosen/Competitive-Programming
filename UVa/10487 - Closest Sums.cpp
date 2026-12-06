#include <iostream>
#include <stdio.h>

#define N			1003
#define ll			long long int
#define fli()		freopen("in.txt", "r", stdin)
#define flo()		freopen("out.txt", "w", stdout);

using namespace std;

ll num[N];
int n;

ll diff(ll a, ll b){
	if (a >= b)
		return a - b;
	return b - a;
}

int main()
{
	//fli();
	//flo();
	
	ll q, sum, caseNo = 1;
	while (cin >> n){
		if (n == 0)
			break;
		cout << "Case " << caseNo++ << ":" << endl;
		for (int i = 1; i <= n; i++){
			cin >> num[i];
		}
		cin >> q;
		ll curSum = 0;
		for (int k = 1; k <= q; k++){
			cin >> sum;
			ll mini_diff = 100000000000000000;
			for (int i = 1; i <= n; i++){
				for (int j = i + 1; j <= n; j++){
					curSum = num[i] + num[j];
					if (diff(mini_diff, sum) > diff(sum, curSum)){
						mini_diff = curSum;
					}
				}
			}
			cout << "Closest sum to " << sum << " is " << mini_diff << "." << endl;
		}
		
	}


	return 0;
}
