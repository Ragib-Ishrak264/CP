#include<stdio.h>
int main()
{
    int n,h,a,w=0,i;
    scanf("%d %d",&n,&h);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a);
        if(a<=h)
            w++;
        else if(a>h)
            w=w+2;
    }
    printf("%d",w);


    return 0;
}
