#include <bits/stdc++.h>
#define N 1000000

using namespace std;
vector <int> prime;
int mark[N+1];

int seive()
{
    int len = (int)sqrt(N+1);
    int i, j;
    for(i = 4; i <= N; i+=2)
        mark[i] = 1;
    for(i = 3; i <= len; i+=2)
        if(!mark[i])
            for(j = 2*i; j <= N; j+= i)
                mark[j] = 1;
    //cout << mark[2]<< endl;
    for(i = 4; i <= N; i++)
        if(mark[i])
            prime.push_back(i);
}

int main()
{
    int n;
    seive();
    //cout << prime.size() << endl;
    while(cin >> n)
    {
        for(int i = 0; i < prime.size(); i++)
            if(mark[n-prime[i]])
            {
                cout << prime[i] << " "<< n-prime[i] << endl;
                break;
            }
    }

    return 0;
}
