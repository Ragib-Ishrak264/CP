#include<stdio.h>
int main()
{
    int l,r,n,i,f=0;
    scanf("%d %d %d",&l,&r,&n);
    for(i=l;i<=r;i++)
    {
        if(n%i==0)
        {
          f++;
        }
    }
    printf("%d\n",f);


   return 0;
}
