#include<stdio.h>
#include<math.h>
int main()
{
    int t,n[100],x[100],i,j;
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
       scanf("%d %d",&x[i],&n[i]);
    }
    for(i=0;i<t;i++)
    {
        if(n[i]%2==0)
            printf("%d\n",0);
        else
            printf("%d\n",x[i]);
    }

    return 0;
}
