#include <iostream>
#include <stdio.h>

using namespace std;

#define MAX		10
#define ll		long long int
#define fli()	freopen("in.txt", "r", stdin);
#define flo()	freopen("out.txt", "w", stdout);

template<class t>inline bool fs(t &x)
{
	int c = getchar();
	int sgn = 1;
	while (~c&&c<'0' || c>'9')
	{
		if (c == '-')
			sgn = -1;
		c = getchar();
	}
	for (x = 0; ~c&&'0' <= c&&c <= '9'; c = getchar())
		x = x * 10 + c - '0';
	x *= sgn;
	return ~c;
}

int grid[MAX][MAX];
int board[MAX][MAX];
bool visit[MAX][MAX];
int counter;
int maxi;

void init()
{
	counter = 0;
	maxi = -1;
	for (int i = 0; i < 10; i++){
		for (int j = 0; j < MAX; j++){
			visit[i][j] = false;
		}
	}
}

bool isSafe(int row, int col)
{
	for (int i = 1; i < row; i++){
		if (visit[i][col])
			return false;
	}
	for (int i = row - 1, j = col - 1; i >= 1 && j >= 1; i--, j--){
		if (visit[i][j])
			return false;
	}
	for (int i = row - 1, j = col + 1; i >= 1 && j <= 8; i--, j++){
		if (visit[i][j])
			return false;
	}
	return true;
}

void Sum()
{
	int sum = 0;
	for (int i = 1; i <= 8; i++){
		for (int j = 1; j <= 8; j++){
			if (visit[i][j]){
				sum += board[i][j];
			}
		}
	}
	if (sum > maxi){
		maxi = sum;
	}
}

void solve(int row)
{
	if (row == 8 + 1){
		Sum();
		counter++;
		return;
	}
	for (int col = 1; col <= 8; col++){
		if (isSafe(row, col)){
			visit[row][col] = true;
			solve(row + 1);
			visit[row][col] = false;
		}
	}
}

int main()
{
	//fli();
	//flo();

	//ios_base::sync_with_stdio(false);
	//cin.tie(NULL);

	int t, caseNo = 1, i, j;
	fs(t);
	while (t--){
		init();
		for (i = 1; i <= 8; i++){
			for (j = 1; j <= 8; j++){
				fs(board[i][j]);
			}
		}
		solve(1);
		printf("%5d\n", maxi);
	}

	return 0;
}
