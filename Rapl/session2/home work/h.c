#include<stdio.h>
int main()
{
    int n,i,j,a,b,x,r,s,summation=0;
    scanf("%d %d %d",&n,&a,&b);
    for(i=0;i<=n;i++)
    {
        s=0;
        j=i;
        while(j>0)
        {
            x=j%10;
            j=j/10;
            s=s+x;
        }
      if(s>=a&&s<=b)
          summation=summation+i;

    }
    printf("%d",summation);
    return 0;
}
