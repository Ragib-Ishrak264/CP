#include<stdio.h>
int main()
{
    int n,x,even=0,odd=0,pos=0,neg=0,i;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&x);
        if(x%2==0)even++;
        if(x%2!=0)odd++;
        if(x>0)pos++;
        if(x<0)neg++;
    }
    printf("Even: %d\n",even);
    printf("Odd: %d\n",odd);
    printf("Positive: %d\n",pos);
    printf("Negative: %d\n",neg);
    return 0;
}
