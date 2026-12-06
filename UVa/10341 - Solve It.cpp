#include <iostream>
#include <math.h>
#include <iomanip>
#include <stdio.h>

#define fli()			freopen("in.txt", "r", stdin)
#define flo()			freopen("out.txt", "w", stdout)

using namespace std;

long double p, q, r, s, t, u;

long double func(long double x)
{
	return p*exp(-x) + q*sin(x) + r*cos(x) + s*tan(x) + t*x*x + u;
}

int main()
{
	//fli();
	//flo();
	long double ans1, ans2, low, high, mid, x;
	low = high = mid = 0.0;
	while (cin >> p >> q >> r >> s >> t >> u){
		ans1 = func(0);
		ans2 = func(1);
		if ((ans1 < 0.0 && ans2 < 0.0) || (ans1 >0.0 && ans2>0.0)){
			cout << "No solution" << endl;
		}
		else{
			if (ans1 < ans2){
				low = 0.0;
				high = 1.0;
			}
			else{
				low = 1.0;
				high = 0.0;
			}
			while (true){
				mid = (low + high) / 2;
				long double ans = func(mid);
				if (ans < -0.000001){
					low = mid;
				}
				else if (ans > 0.000001){
					high = mid;
				}
				else{
					//printf("%.4lf  ", mid);
					cout << fixed << setprecision(4) << mid << endl;
					//cout << mid << endl;
					break;
				}

			}
			//cout << low << " " << high << " " << mid << endl;
		}
	}




	return 0;
}
