#include<stdio.h>
int main()
{
    long long x,flag=0,i;
    scanf("%lld",&x);
    if(x==2)
        {printf("Yes\n");}
    else if(x==0 || x==1 || x<0)
        {printf("No\n");}
    else
    {
    for(i=2;i*i<=x;i++)
    {
       if(x%i==0)
       {
           flag=1; //means x is divisble,so not prime
           printf("No\n");
           break;
       }

    }
      if(flag==0)printf("Yes\n");
    }

    return 0;
}
