#include <iostream>
#include <stdio.h>

using namespace std;

#define MAX		50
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

int mark[MAX];
int result[MAX];
bool visit[MAX];
int n;

void seive()
{
	for (int i = 2; i*i < MAX; i++){
		if (!mark[i]){
			for (int j = i + i; j < MAX; j += i){
				mark[j] = 1;
			}
		}
	}
}

void print()
{
	for (int i = 1; i <= n; i++){
		if (i != 1){
			cout << " ";
		}
		cout << result[i];
	}
	cout << endl;
}

void solve(int taken){
	if (taken == n){
		if (!mark[result[1] + result[n]]){
			print();
		}
		return;
	}
	for (int i = 2; i <= n; i++){
		if (!visit[i]){
			int num = result[taken] + i;
			if (!mark[num]){
				visit[i] = true;
				result[taken + 1] = i;
				solve(taken + 1);
				visit[i] = false;
			}
		}
	}
}

int main() {
	//fli();
	//flo();
	seive();
	int caseNo = 1;
	while (cin >> n){
		if (caseNo > 1){
			cout << endl;
		}
		cout << "Case " << caseNo++ << ":" << endl;
		visit[1] = true;
		result[1] = 1;
		solve(1);
	}

	return 0;
}
