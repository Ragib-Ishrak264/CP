#include<stdio.h>
int main()
{
    long long n,count=1,i;
    int m[100006];
    scanf("%lld",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&m[i]);
    }
    for(i=0;i<n-1;i++)
    {
        if(m[i]!=m[i+1])
            count++;
    }
    printf("%lld",count);

    return 0;
}
