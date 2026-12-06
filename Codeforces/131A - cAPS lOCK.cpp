#include <iostream>
#include <stdio.h>
#include <cstring>

using namespace std;


int main()
{
    int i, len, count1=0;
    char str[102];
    gets(str);
    len=strlen(str);
    for(i=1; i<len; i++)
    {

        if(str[i]>='A' && str[i]<='Z')
        {
            count1++;
        }

    }
    if(count1==len-1)
    {

        for(i=0; i<len; i++)
        {
            if(str[i]>='A' && str[i]<='Z')
            {
                str[i]+=32;
            }
            else
            {
                str[i]-=32;
            }


        }

    }
    cout<<str;
    return 0;
}
