#include<stdio.h>
int main()
{
    int n,i,j;
    long long a[1000],min;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    min=a[0];
    for(j=1;j<n;j++)
    {
        if(min>a[j])
            min=a[j];
    }
    printf("%lld ",min);
    for(i=0;i<n;i++)
    {
        if(min==a[i])
        {
            printf("%d",i+1);
            break;
        }
    }
    return 0;
}
