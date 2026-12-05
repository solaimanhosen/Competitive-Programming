#include <iostream>
#include <stdio.h>

using namespace std;

#define MAX     1200006
#define ll      long long int
#define fli()   freopen("in.txt", "r", stdin);
#define flo()   freopen("out.txt", "w", stdout);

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

int lps[MAX];
char text[MAX];
char pattern[MAX];
int counter;

int mstrlen(char str[])
{
	int i = 0;
	while (str[i] != '\0'){
		i++;
	}
	return i;
}

void computeLps(int n, int m)
{
	int i = 1;
	int j = 0;
	lps[j] = 0;
	while (i < m){
		if (pattern[i] == pattern[j]){
			lps[i] = j + 1;
			i++;
			j++;
		}
		else{
			if (j != 0){
				j = lps[j - 1];
			}
			else{
				lps[i] = 0;
				i++;
			}
		}
	}
}

void findMatching(int n, int m)
{
	int i = 0;
	int j = 0;
	while (i < n){
		if (text[i] == pattern[j]){
			i++;
			j++;
		}
		else if(i < n && text[i] != pattern[j]){
			if (j != 0){
				j = lps[j - 1];
			}
			else{
				i++;
			}
		}
		if (j == m){
			counter++;
			j = lps[j - 1];
		}
	}
}

int main()
{
	//fli();
	//flo();

	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int t, caseNo = 1, n, m;
	fs(t);
	while (t--){
		gets(text);
		gets(pattern);
		n = mstrlen(text);
		m = mstrlen(pattern);
		computeLps(n, m);
		counter = 0;
		findMatching(n, m);
		printf("Case %d: %d\n", caseNo++, counter);
	}


	return 0;
}
