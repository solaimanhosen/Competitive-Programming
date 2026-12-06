#include <iostream>

using namespace std;


int main()
{
    int t, num, count=1, sign= 1;

    cin>>t;
    cin>>num;
    if(num==10)
        sign=10;
    else
        sign=1;
    t--;
    while(t--)
    {
        cin>>num;
        if( sign != num )
        {
            sign = num ;
            count ++;
        }

    }

    cout<<count<<endl;

    return 0;
}
