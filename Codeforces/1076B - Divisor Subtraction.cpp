#include <bits/stdc++.h>

using namespace std;

#define MAXN            100005
#define ll              long long int

int mark[MAXN];
vector<int>prime;

void seive()
{
    for (int i = 2; i < MAXN; i++)
        if (!mark[i])
        for (int j = i + i; j < MAXN; j+=i)
            mark[j] = 1;
    for (int i = 2; i < MAXN; i++)
        if (!mark[i]) prime.push_back(i);
}

/// 10000000000

int main()
{
    //freopen("in.txt", "r", stdin);
    seive();
    ll n;
    cin >> n;
    ll counter = 0;
    bool flag = true;
    if (n % 2 == 0) {
        counter = n/2;
    } else {
        for (int i = 0; i < prime.size(); i++) {
            if (n%prime[i] == 0) {
                counter++;
                n = n - prime[i];
                counter = counter + n/2;
                flag = false;
                break;
            }
        }
        if(flag) counter++;
    }
    cout << counter << endl;


    return 0;
}
