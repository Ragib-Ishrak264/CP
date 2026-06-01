#include<stdio.h>
long long max(long long x, long long y)
{
    long long big=(x>y)?x:y;
    return big;
}
int main()
{
    int n,i;
    long long x[10000],max1;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%lld",&x[i]);
    }
    max1=x[0];
    for(i=0;i<n-1;i++)
    {
        max1=max(max1,x[i+1]);
    }
    printf("%lld",max1);
    return 0;
}
