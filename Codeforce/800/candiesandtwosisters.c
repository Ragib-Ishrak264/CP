#include<stdio.h>
int main()
{
    int t,i,j=0;
    long long n[10000],count;
    int a,b;
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
       scanf("%lld",&n[i]);
    }
    for(i=0;i<t;i++)
    {
        if(n[i]%2==1)
            printf("%lld\n",n[i]/2);
        else
            printf("%lld\n",n[i]/2-1);
    }
    return 0;
}
