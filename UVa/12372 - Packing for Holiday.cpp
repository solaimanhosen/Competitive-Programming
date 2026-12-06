#include <iostream>
#include <string>

using namespace std;

int main()
{
	//freopen("in.txt", "r", stdin);

	int t;
	int l, w, h;
	cin >> t;
	for (int i = 1; i <= t; i++){
		cin >> l >> w >> h;
		cout << "Case " << i << ": ";
		if (l <= 20 && w <= 20 && h <= 20){
			cout << "good" << endl;
		}
		else{
			cout << "bad" << endl;
		}
	}


	return 0;
}
