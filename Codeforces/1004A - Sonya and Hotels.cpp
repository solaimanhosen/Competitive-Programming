#include <bits/stdc++.h>

using namespace std;

#define MAX     1000000000
#define C       53
#define fli()   freopen("in.txt", "r", stdin);
#define flo()   freopen("out.txt", "w", stdout);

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

//int cities[2*MAX];


int main()
{
    //fli();
    //flo();

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, d, city;
    cin >> n >> d;
    int counter = 2;
    long long int p_city = -100000000000;
    cin >> p_city;
    n--;
    while(n--){
        cin >> city;
        int diff = city - p_city;
        if(city - p_city >= 2*d){
            counter++;
            if((city-p_city)-(2*d-1)>=2)
                counter++;
        }
        p_city = city;
    }
    cout  << counter << endl;


	return 0;
}
