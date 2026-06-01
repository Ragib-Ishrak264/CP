#include<stdio.h>
long long a[10000000];
int main()
{
    long long n,i,j;
    scanf("%lld",&n);
    for(i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    if(n==0)printf("NO");
    else
    {   int flag=0;
        for(j=0;j<n/2;j++)
        {
            if(a[j]!=a[n-j-1])
            {
                flag=1;
                break;
            }
        }
        if(flag==0)printf("YES");
        else if(flag==1) printf("NO");

    }
    return 0;
}
