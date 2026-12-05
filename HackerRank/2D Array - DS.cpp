#include <iostream>
#include <stack>
#include <string>

using namespace std;

int grid[10][10];

int max(int a, int b)
{
	if (a > b)
		return a;
	return b;
}

int main()
{
	//freopen("in.txt", "r", stdin);

	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	for (int i = 0; i < 6; i++){
		for (int j = 0; j < 6; j++){
			cin >> grid[i][j];
		}
	}
	int maxi = -1000;
	int sum = 0;
	for (int i = 0; i < 4; i++){
		
		for (int j = 0; j < 4; j++){
			sum = 0;
			sum += (grid[i][j] + grid[i][j + 1] + grid[i][j + 2]);
			sum += grid[i+1][j+1];
			sum += (grid[i+2][j] + grid[i+2][j + 1] + grid[i+2][j + 2]);
			maxi = max(maxi, sum);
		}
		
	}
	cout << maxi << endl;

	return 0;
}
