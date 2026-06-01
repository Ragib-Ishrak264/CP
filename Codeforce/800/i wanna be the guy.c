#include<stdio.h>
int exists(int num,int arr[],int size)
{
    int i;
    for(i=0;i<size;i++)
    {
        if(arr[i]==num)
            return 1;

    }
    return 0;
}
   int main()
   {
    int n,p,q,px[105],qx[105],found=0,i;
    scanf("%d",&n);
    scanf("%d",&p);
    for(i=0;i<p;i++)
    {
        scanf("%d",&px[i]);
    }
    scanf("%d",&q);
    for(i=0;i<q;i++)
    {
        scanf("%d",&qx[i]);
    }
    for(i=1;i<=n;i++ )
    {
         found=found+(exists(i,px,p)||exists(i,qx,q));
    }
    if(found==n)
        printf("I become the guy.\n");
    else
        printf("Oh, my keyboard!\n");
    return 0;
   }
