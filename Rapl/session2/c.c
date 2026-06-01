#include<stdio.h>
int main()
{
    int t,i,x;
    long long factorial;
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        scanf("%d",&x);
        if(x==1)
        {
            printf("%d\n",1);
        }
        else
        {
            factorial=1;
        while(x)
        {

             factorial=factorial*x;
             x--;
        }
      printf("%lld\n",factorial);
        }
    }



    return 0;
}
