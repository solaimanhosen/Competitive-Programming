#include <stdio.h>


int value(int a , int b)
{
    int val=0;
    if(a==b)
        return 0;
    else if(b>a && b%2==0)
    {
        val++;
        return val+value(a,b/2);
    }
    else
    {
        val++;
        return val+value(a,b+1);
    }
}

int main()
{
    int a,b;
    while(scanf("%d%d",&a,&b)==2)
    {
        printf("%d\n",value(a,b));
    }


    return 0;
}
