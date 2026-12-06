#include <iostream>
#include <stdio.h>
#include <algorithm>

using namespace std;

#define ll			long long int

int main()
{
	int t;
	int salary[3];
	cin >> t;
	for (int i = 1; i <= t; i++){
		for (int j = 0; j < 3; j++){
			cin >> salary[j];
		}
		sort(salary + 0, salary + 3);
		cout << "Case " << i << ": ";
		cout << salary[1] << endl;
	}
	
	

	return 0;
}
