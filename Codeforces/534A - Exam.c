#include <stdio.h>

int main()
{
    int t,a,b,i;

    while(scanf("%d",&t)==1)
    {
        b=0;
        if(t==1)
            printf("1\n1\n");
        else if(t==2)
            printf("1\n1\n");
        else if(t==3)
            printf("2\n1 3\n");
        else if(t==4)
            printf("4\n3 1 4 2\n");
        else
        {
            printf("%d\n",t);
            for(i=1;i<=t;i++)
            {
                for(i=1;i<t;i+=2)
                {
                    printf("%d ",i);

                }
                if(t%2==1)
                    printf("%d ",t);
                for(i=2;i<=t;i+=2)
                {
                    printf("%d",i);
                    if(i<t)
                        printf(" ");
                }

            }
            printf("\n");
        }


    }

    return 0;
}
