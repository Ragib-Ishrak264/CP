#include<stdio.h>
int main()
{
    int n,i;
    long long a[1000];
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
        if(a[i]>0)a[i]=1;
        else if(a[i]<0)a[i]=2;
    }
    for(i=0;i<n;i++)
    {
        printf("%lld ",a[i]);
    }

  return 0;
}
