#include <stdio.h>

int main()
{
    int k,i,j,temp,sum;
    int gp[105];
    while(scanf("%d",&k)==1)
    {
        for(i=0;i<k;i++)
        {
            scanf("%d",&gp[i]);
        }
        for(i=0;i<k-1;i++)
        {
            for(j=0;j<k-1;j++)
            {
                if(gp[j]>gp[j+1])
                {
                    temp=gp[j];
                    gp[j]=gp[j+1];
                    gp[j+1]=temp;
                }
            }

        }
        sum=0;
        for(i=0;i<k/2+1;i++)
        {
            temp=(gp[i]/2)+1;
            sum=sum+temp;
        }
        printf("%d\n",sum);
    }



    return 0;
}
