#include <iostream>
#include <math.h>
using namespace std;

int main()
{
	//freopen("in.txt", "r", stdin);
	int t, num;
	double ans;
	cin >> t;
	while (t--){
		cin >> num;
		ans = 0;
		for (int i = 1; i <= num; i++){
			//ans += round(log10(i)+0.5);
			ans += log10(i);
		}
		//cout << ans << endl;
		cout << (int)round(ans + 0.5) << endl;
	}
	
	



	return 0;
}
