#include <iostream>
#include <stdio.h>
#include <string>
#include <stack>
#include <math.h>
#include <vector>

using namespace std;

#define MAX		10000
#define INF		1000000000000005LL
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

bool mark[MAX];
int prime[MAX];
int idx;
vector<int>vv;
ll mini;

void seive()
{
	idx = 0;
	for (int i = 2; i*i < MAX; i++){
		if (!mark[i]){
			for (int j = i + i; j < MAX; j += i){
				mark[j] = true;
			}
		}
	}
	for (int i = 2; i < MAX; i++){
		if (!mark[i]){
			prime[idx++] = i;
		}
	}
}

ll min(ll a, ll b)
{
	if (a < b)
		return a;
	return b;
}

ll fastpow(int base, int pow)
{
	if (pow == 0){
		return 1;
	}
	if (pow == 1)
		return (ll)base;
	ll x = fastpow(base, pow / 2);
	x = x * x;
	if (pow & 1){
		x = x*base;
	}
	return x;
}

ll calculateNum()
{
	ll ans = 1;
	int index = 0;
	for (int i = vv.size() - 1; i >= 0; i--){
		if (vv[i] > 47){
			return INF;
		}
		ans *= fastpow(prime[i], vv[index++] - 1);
		if (ans >= INF || ans < 0)
			return INF;
	}
	return ans;
}

ll solve(int n, int d)
{
	//cout << "Calling Solve: " << n << " " << d << endl;
	if (d == 1){
		/*for (int i = 0; i < vv.size(); i++){
			cout << vv[i] << " ";
		}
		cout << endl;*/
		//return INF;
		return calculateNum();
	}
	if (n > d){
		return INF;
	}
	ll a, b;
	a = b = INF;
	if (d % n == 0){
		vv.push_back(n);
		a = solve(n, d / n);
		vv.pop_back();
	}
	b = solve(n + 1, d);
	return min(a, b);
}

int main()
{
	//fli();
	//flo();
	
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	seive();
	ll caseNo = 1, n, k, t, d;
	while (cin >> d){
		if (d == 0)
			break;
		vv.clear();
		ll ans = solve(2, d);
		if (ans == INF){
			cout << "Case " << caseNo++ << ": Impossible" << endl;
		}
		else{
			cout << "Case " << caseNo++ << ": " << ans << endl;
		}
	}


	return 0;
}
