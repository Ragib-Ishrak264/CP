#include<stdio.h>
#include<stdlib.h>
int main()
{
    long long n,ax[100000],i,sum=0;
    scanf("%lld",&n);
    for(i=0;i<n;i++)
    {
        scanf("%lld",&ax[i]);
        sum+=ax[i];
    }
    printf("%lld",llabs(sum));


}
