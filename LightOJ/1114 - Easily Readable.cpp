#include <iostream>
#include <stdio.h>
#include <algorithm>
#include <string.h>
#include <string>
#include <sstream>

using namespace std;

#pragma GCC optimize ("-Ofast")
//#define debug
#ifdef debug
#define d_pf            printf
#else
#define d_pf            //
#endif // debug

#define pf      printf
#define MAX     10006
#define PRIME	437
#define MOD		1000000007
#define ll      long long int
#define fli()   freopen("in.txt", "r", stdin)
#define flo()   freopen("out.txt", "w", stdout)

template<typename T> int toInt(T t){ stringstream ss; ss << t; int r; ss >> r; return r; }

int nextInt(){
	string buffer;
	getline(cin, buffer);
	return toInt(buffer);
}

struct Node
{
    ll hash;
    string word;
    bool operator < (const Node x) const
    {
        return hash < x.hash;
    }
    bool operator == (const Node x) const
    {
        if(hash == x.hash && word.compare(x.word)==0){
            return true;
        }
        return false;
    }
};

Node hashTable[MAX];
int counter[MAX];
int idx;
int cz;
int ans;

ll find_hash(string str, int m)
{
	ll h = 0;
	ll pow = 1;
	for (int i = m - 1; i >= 0; i--){
		h = (h +  (str[i] * pow) % MOD)%MOD;
		pow = (pow*PRIME) % MOD;
	}
	return h;
}

void mergeHash()
{
    if(idx == 0){
        cz = 0;
        return;
    }
    cz = 1;
    counter[0] = 1;
    for (int i = 1; i < idx; i++){
        if (hashTable[cz - 1] == hashTable[i]){
            counter[cz - 1]++;
        }
        else{
            hashTable[cz] = hashTable[i];
            counter[cz] = 1;
            cz++;
        }
    }
}

void init()
{
	ans = 1;
	idx = 0;
	cz = 0;
}

int bs(ll x, string word)
{
	int low = 0;
	int high = cz - 1;
	int mid;
	while (low < high){
		mid = (low + high) / 2;
		if (hashTable[mid].hash > x){
			high = mid - 1;
		}
		else if (hashTable[mid].hash < x){
			low = mid + 1;
		}
		else{
            if(hashTable[mid].word.compare(word)==0)
                return counter[mid];
            break;
		}
	}
	for (int i = max(0, low - 2); i <= min(high + 2, cz - 1); i++){
		if (hashTable[i].hash == x && hashTable[i].word.compare(word)==0){
			return counter[i];
		}
	}
	return 0;
}

void solve()
{
    string word;
    getline(cin, word);
	stringstream ss(word);
	ans = 1;
	while(ss >> word){
        int m = word.length();
        if(m > 3) sort(word.begin()+1, word.end()-1);
        ans *= bs(find_hash(word, m), word);
	}
    pf("%d\n", ans);
}

int main()
{
	//fli();
	//flo();

	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	string word;
	int t, caseNo = 1, n, m;
	t = nextInt();
	while (t--){
		n = nextInt();
		init();
		for (int i = 1; i <= n; i++){
			getline(cin, word);
            m = word.length();
            if(m > 3) sort(word.begin()+1, word.end()-1);
			hashTable[idx].hash = find_hash(word, m);
			hashTable[idx].word = word;
			idx++;
		}
		sort(hashTable + 0, hashTable + idx);
		mergeHash();

		m = nextInt();
		pf("Case %d:\n", caseNo++);
		for (int i = 1; i <= m; i++){
			solve();
		}
	}

	return 0;
}
