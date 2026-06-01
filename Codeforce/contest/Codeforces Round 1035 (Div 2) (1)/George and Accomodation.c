#include<stdio.h>
int main()
{
    int p,q,i,n,count=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d %d",&p,&q);
        if(q-p>=2)
        count++;
    }
    printf("%d",count);
    return  0;
}
