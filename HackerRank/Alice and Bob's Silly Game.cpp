#include <iostream>
#include <stdio.h>

using namespace std;

#define MAXN        100005

bool mark[MAXN];
int primecnt[MAXN];

void seive()
{
    for(int i = 2; i*i < MAXN; i++) {
        if(!mark[i]) {
            for(int j = i+i; j < MAXN; j+=i) {
                mark[j] = 1;
            }
        }
    }
    for(int i = 2; i < MAXN; i++) {
        if(!mark[i]) {
            primecnt[i] = primecnt[i-1]+1;
        } else {
            primecnt[i] = primecnt[i-1];
        }
    }
}

int main()
{
    seive();
    int n, num;
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> num;
        if(primecnt[num]%2==1) {
            cout << "Alice" << endl;
        } else {
            cout << "Bob" << endl;
        }
    }
    
    return 0;
}
