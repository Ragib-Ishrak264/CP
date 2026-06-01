#include<stdio.h>
int main()
{
    int n,m,j,i;
    long long a[105][105];
    scanf("%d %d",&n,&m);
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            scanf("%lld",&a[i][j]);
        }
    }
    for(i=0;i<n;i++)
    {
        for(j=m-1;j>=0;j--)
        {
            printf("%lld ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
