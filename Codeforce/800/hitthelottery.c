#include<stdio.h>
int main()
{
    long long n;
    long long d100=0,d20=0,d10=0,d5=0,d1=0;
    scanf("%lld",&n);
    if(n/100!=0)
    {
        d100=n/100;
        n=n%100;
    }
     if(n/20!=0)
    {
        d20=n/20;
        n=n%20;
    }
     if(n/10!=0)
    {
        d10=n/10;
        n=n%10;
    }
     if(n/5!=0)
    {
        d5=n/5;
        n=n%5;
    }
    d1=n;
    long long t=d100+d20+d10+d5+d1;
    printf("%lld",t);
    return 0;
}
