#include <iostream>
#include <algorithm>

#define N		(100000<<1)+1


using namespace std;

int List[N];

int main()
{
	int n, k, i;
	cin >> n >> k;
	for (i = 0; i < n; i++){
		cin >> List[i];
	}
	sort(List + 0, List + n);
	if (k == 0){
		if (List[0] > 1){
			cout << "1" << endl;
		}
		else{
			cout << "-1" << endl;
		}
	}
	else{
		for (i = 0; i < n && k; i++){
			k--;
		}
		if (i == n){
			cout << List[i - 1] << endl;
		}
		else if (i < n && List[i] != List[i - 1]){
			cout << List[i - 1] << endl;
		}
		else{
			cout << "-1" << endl;
		}
	}
	

	return 0;
}
