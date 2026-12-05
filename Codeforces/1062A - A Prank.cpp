#include<bits/stdc++.h>

using namespace std;

#pragma GCC optimize ("-Ofast")
//#define debug
#ifdef debug
#define d_pf            printf
#else
#define d_pf            //
#endif // debug

#define print(arr, n)       for(int i = 0; i < n; i++) printf("%d ", arr[i]); printf("\n")
#define fli()               freopen("in.txt", "r", stdin)
#define flo()               freopen("out.txt", "w", stdout)
#define sf          	    scanf
#define pf          	    printf
#define pf(n)               printf("%d", n)
#define pfc(i)              printf("Case %d: ", i)
#define pfn(n)              printf("%d\n", n)
#define pb                  push_back
#define bl                  printf("\n")
#define spc                 putchar(' ')
#define ll                  long long
#define ull                 unsigned long long
#define ff                  first
#define ss                  second
#define pii         	    pair <int, int>
#define repe(i, st, ed)     for(int i=st; i<=ed; i++)
#define rep(i, st, ed)      for(int i=st; i<ed; i++)
#define repd(i, st, ed)     for(int i=st; i>=ed; i--)

template<typename T> int toInt(T t){ stringstream ss; ss << t; int r; ss >> r; return r; }

int nextInt(){
	string buffer;
	getline(cin, buffer);
	return toInt(buffer);
}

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

#define MOD                 1000000007
#define MAXN                1000005
#define MAXN                100
#define MAX                 100001

int arr[MAXN+5];

int main()
{
    //fli();
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, maxi, counter;
    maxi = counter = 0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
    }
    arr[0] = 0;
    arr[n+1] = 1001;
    for (int i = 1; i <= n; i++) {
        if (arr[i-1] + 1 == arr[i] && arr[i+1] - 1 == arr[i]) {
            counter++;
            maxi = max(counter, maxi);
        } else {
            counter = 0;
        }
    }

    cout << maxi << endl;

	return 0;
}
