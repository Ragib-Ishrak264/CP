#include <stdio.h>
int main()
{
    int n,i,p,q,r,count;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
       scanf("%d%d%d",&p,&q,&r);
       if(p+q+r >=2)
        count++;
    }

    printf("%d",count);




    return 0;
}
