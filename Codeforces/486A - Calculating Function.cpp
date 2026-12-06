#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    long long n;
    cin>>n;
    if(n%2==0)
    {
        n=n/2;
    }
    else{
        n++;
        n=n/2;
        n= -n;
    }

    cout<<n;

    return 0;

}
