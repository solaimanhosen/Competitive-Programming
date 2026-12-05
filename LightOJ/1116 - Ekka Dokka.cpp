#include <cstdio>
#include <iostream>

using namespace std;

int main()
{
    int t, i;

    scanf("%d", &t);
    for(i = 1; i <= t; i++)
    {
        long long int w;
        scanf("%lld", &w);
        if(w&1)
            printf("Case %d: Impossible\n", i);
        else
        {
            long long int even = 2;
            while(w % even != 0 || !((w/even)&1))
            {
                even <<= 1;
            }
            printf("Case %d: %lld %lld\n", i, w/even, even);
        }
    }

    return 0;
}
