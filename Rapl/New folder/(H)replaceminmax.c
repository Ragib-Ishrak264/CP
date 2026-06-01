#include<stdio.h>
int main()
{
    int n,i,j;
    long long a[10000],min,max;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);

    }
    min=a[0];
    max=a[0];
    for(i=0;i<n;i++)
    {
        if(min>a[i])min=a[i];
        if(max<a[i])max=a[i];
    }
    for(i=0;i<n;i++)
    {
        if(min==a[i])
            a[i]=max;
        else if(max==a[i])
            a[i]=min;
    }
    for(i=0;i<n;i++)
    {
        printf("%lld ",a[i]);
    }
return 0;
}
