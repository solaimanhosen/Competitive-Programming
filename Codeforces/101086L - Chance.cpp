#include <bits/stdc++.h>

using namespace std;

int prime[40];
bool isPrime[40];
int cum[1000000];

void seive()
{
    int i, j;
    isPrime[0] = isPrime[1] = true;
    for(i = 2; i <= 6; i++)
        if(!isPrime[i])
            for(j = 2*i; j <= 36; j+=i)
                isPrime[j] = true;
}

bool oneCal(int n)
{
    int i, j, cnt= 0;
    while(n!= 0)
    {
        if(n % 2 == 1)
            cnt++;
        n/= 2;
    }
    if(!isPrime[cnt])
        return true;
    return false;
}

void cumCal()
{
    int i, j;
    cum[0] = 0;
    for(i = 1; i <= 100000; i++)
        if(oneCal(i))
            cum[i] = cum[i-1]+1;
        else
            cum[i] = cum[i-1];
    /*for(i = 0; i <= 10; i++)
        cout << cum[i] << " ";
    cout << endl;*/
}

int main()
{
    int t, l, r;
    //puts("working");
    seive();
    cumCal();
    //puts("working");
    cin >> t;
    while(t--)
    {
        cin >> l >> r;
        cout << cum[r]-cum[l-1] << endl;
    }



    return 0;
}
