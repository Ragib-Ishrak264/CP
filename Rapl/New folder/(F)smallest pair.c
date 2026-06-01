#include<stdio.h>
int main()
{
    int t,n,i,k,j;
    long long a[1000],x,y;
    scanf("%d",&t);
    for(k=0;k<t;k++)
    {
        scanf("%d",&n);
        for(i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        x=a[1]+a[2]+2-1;
        for(i=1;i<=n;i++)
        {

            for(j=i+1;j<=n;j++)
            {
            y=a[i]+a[j]+j-i;
            if(x>y)
            {
                x=a[i]+a[j]+j-i;
            }
            }

        }
        printf("%lld\n",x);
    }
    return 0;
}
