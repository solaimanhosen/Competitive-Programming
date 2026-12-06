#include <iostream>
#include <math.h>
#include <iomanip>
#include <stdio.h>

#define fli()			freopen("in.txt", "r", stdin)
#define flo()			freopen("out.txt", "w", stdout)
#define N				10005

using namespace std;

int num[N];


int main()
{
	//fli();
	//flo();
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int n, maxSum, sum;
	while (cin >> n){
		if (n == 0)
			break;
		for (int i = 0; i < n; i++){
			cin >> num[i];
		}
		sum = 0;
		maxSum = -((1 << 31) - 1);
		for (int i = 0; i < n; i++){
			sum += num[i];
			if (sum >= maxSum){
				maxSum = sum;
			}
			if (sum < 0){
				sum = 0;
			}
		}
		if (maxSum > 0)
			cout << "The maximum winning streak is " << maxSum << "." << endl;
		else
			cout << "Losing streak." << endl;
	}



	return 0;
}
