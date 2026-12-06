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
#define MAXM                1000005
#define MAXN                100
#define MAX                 100001

int main()
{
    //fli();
    //flo();

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int m, n, tc;   
    string word;
    cin >> tc;
    for(int cc = 0; cc < tc; cc++){
        cin >> m >> n;
        cin.ignore();
        vector<string>vv1;
        for(int j = 0; j < m; j++){
            getline(cin, word);
            vv1.push_back(word);
        }
        vector<string>vv2;
        for(int j = 0; j < n; j++){
            getline(cin, word);
            vv2.push_back(word);
        }
        set<string>ss;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                word = (vv1[i] + vv2[j]);
                ss.insert(word);
            }
        }
        cout << "Case " << cc+1 << ": " << ss.size() << endl;
    }



	return 0;
}
