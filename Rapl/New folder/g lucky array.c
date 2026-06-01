#include<stdio.h>
int main()
{
    int n,i,f=0;
    long long a[10000],x;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    x=a[0];
    for(i=0;i<n;i++)
    {
        if(x>a[i])x=a[i];
    }
    for(i=0;i<n;i++)
    {
        if(x==a[i])
            f++;
    }
    if(f%2==1)printf("Lucky");
    else printf("Unlucky");



return 0;
}
