#include <iostream>
#include <stdio.h>
#include <map>

#define N           55
#define M           1000
#define ll          long long int
#define fli()       freopen("in.txt", "r", stdin)
#define flo()       freopen("out.txt", "w", stdout)

using namespace std;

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

struct trie
{
	bool endmark;
	struct trie* next[4];
	int sample_below;
	trie()
	{
		endmark = false;
		sample_below = 0;
		for (int i = 0; i < 4; i++){
			next[i] = NULL;
		}
	}
};

char str[N];
map<char, int>mm;
trie* root;

void init()
{
	mm['A'] = 0;
	mm['C'] = 1;
	mm['G'] = 2;
	mm['T'] = 3;
}

void insert(char str[])
{
	trie* curr = root;
	//curr->sample_below++;
	int index;
	for (int i = 0; str[i] != '\0'; i++){
		index = mm[str[i]];
		if (!curr->next[index]){
			curr->next[index] = new trie();
		}
		curr = curr->next[index];
		curr->sample_below++;
	}
	curr->endmark = true;
}

int max(int a, int b)
{
	if (a > b)
		return a;
	return b;
}

int find(trie* root, int depth)
{
	int maxi = -1;
	if (!root)
		return 0;
	for (int i = 0; i < 4; i++){
		if (root->next[i]){
			maxi = max(maxi, find(root->next[i], depth + 1));
		}
	}
	maxi = max(maxi, root->sample_below*depth);
	return maxi;
}

void del(trie* root)
{
	if (!root)
		return;
	for (int i = 0; i < 4; i++){
		if (root->next[i])
		{
			del(root->next[i]);
		}
	}
	delete root;
}

int main()
{
	//fli();
	//flo();
	//ios_base::sync_with_stdio(false);
	//cin.tie(null);
	init();
	int t, n, caseno;
	fs(t);
	for (caseno = 1; caseno <= t; caseno++){
		root = new trie();
		fs(n);
		init();
		while (n--){
			scanf("%s", str);
			insert(str);
		}
		printf("Case %d: %d\n", caseno, find(root, 0));
		//del(root);
	}
	

	return 0;
}
