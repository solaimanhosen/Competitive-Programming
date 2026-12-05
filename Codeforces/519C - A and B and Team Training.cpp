using namespace std;

#include <iostream>
#include <string>
#include <sstream>
#include <stdio.h>
#include <algorithm>

#define MAX				100005
#define ll				long long int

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

int main()
{
	//freopen("in.txt", "r", stdin);
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int n, m, counter = 0;
	fs(n);
	fs(m);
	while (true){
		if (n <=0 || m <= 0 || (n + m) < 3)
			break;
		if (n >= m){
			n-=2;
			m --;
			counter++;
		}
		else{
			n--;
			m -= 2;
			counter++;
		}
	}
	printf("%d\n", counter);

	return 0;
}
