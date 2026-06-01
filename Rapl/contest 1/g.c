#include<stdio.h>
int main()
{
    int t,i;
    long long n,k;
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        scanf("%lld %lld",&n,&k);
        if(n%2==0||n%k==0)
            printf("YES\n");
        else if((n%k)%2==0)
            printf("YES\n");
        else
            printf("NO\n");
    }
}
