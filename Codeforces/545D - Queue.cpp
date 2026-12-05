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

	int n;
	int array[MAX];
	fs(n);
	for (int i = 0; i < n; i++){
		fs(array[i]);
	}
	sort(array + 0, array + n);
	ll sum = 0;
	int counter = 0;
	for (int i = 0; i < n; i++){
		if (array[i] >= sum){
			counter++;
			sum += array[i];
		}
	}
	printf("%d\n", counter);

	return 0;
}
