#include <iostream>
#include <string.h>
#include <stdio.h>
using namespace std;

#define MAX         55
#define ll          long long int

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

struct pair_pair
{
    int length;
    ll ways;
    
    pair_pair()
    {
        length = 0;
        ways = 0;
    }
    
    bool operator < (pair_pair t)
    {
        return (length < t.length);
    }
};

char name1[MAX];
char name2[MAX];
pair_pair dp[MAX][MAX];
bool visit[MAX][MAX];
int len1;
int len2;


pair_pair solve(int l1, int l2)
{
    if(visit[l1][l2]){
        return dp[l1][l2];
    }
    visit[l1][l2] = true;
    
    if(l1 == len1){
        dp[l1][l2].length = len2-l2;
        dp[l1][l2].ways = 1;
        return dp[l1][l2];
    }
    if(l2 == len2){
        dp[l1][l2].length = len1-l1;
        dp[l1][l2].ways = 1;
        return dp[l1][l2];
    }
    
    
    
    if(name1[l1] == name2[l2]){
        dp[l1][l2] = solve(l1+1, l2+1);
        dp[l1][l2].length++;
        return dp[l1][l2];
    } else {
        pair_pair ret1, ret2;
        ll way1, way2;
        way1 = way2 = 0;
        ret1 = solve(l1+1, l2);
        ret2 = solve(l1, l2+1);
        ret1.length++;
        ret2.length++;
        if(ret1 < ret2) {
            return dp[l1][l2] =  ret1;
        } else if(ret2 < ret1) {
            return dp[l1][l2] = ret2;
        } else {
            ret1.ways += ret2.ways;
            return dp[l1][l2] = ret1;
        }
    }
}

void init()
{
    for(register int i = 0; i < MAX; i++){
        for(register int j = 0; j < MAX; j++){
            visit[i][j] = false;
        }
    }
}

int main() {
	int tc , caseNo = 1;
	fs(tc);
	while(tc--){
	    init();
	    printf("Case %d: ", caseNo++);
	    fgets(name1, sizeof(name1), stdin);
	    fgets(name2, sizeof(name2), stdin);
	    len1 = strlen(name1);
	    len2 = strlen(name2);
	    len1--;
	    if(name2[len2-1] == '\n'){
	        name2[len2-1] = '\0';
	        len2 = strlen(name2);
	    }
        int length = 0;
        ll ways = 0;
	    pair_pair pp = solve(0, 0);
	    printf("%d %lld\n", pp.length, pp.ways);
	}
	
	return 0;
}
