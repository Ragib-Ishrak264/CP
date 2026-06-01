#include<stdio.h>
int main()
{
    int n,i,j=0,flag=0;
    long long a[205];
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    for(;;)
    {
        for(i=0;i<n;i++)
        {
        if(a[i]%2==0)
         {
             a[i]=a[i]/2;

         }
         else if(a[i]%2!=0)
        {
             flag=1;
             break;
        }
        }
        if(flag==1)break;
        j++;
    }
    printf("%d",j);

 return 0;
}
