#include<stdio.h>
#include<stdlib.h>
int main()
{
int x;
int a=0;
int b=0;

   for(int i=1;i<=5;i++)
   {
       for(int j=1;j<=5;j++)
       {
        scanf("%d",&x);
        if(x==1)
        {

            a=j;
            b=i;
        }

    printf("\n");
    }

     int i=0;
     i++;
   }
   int y;
   y = abs(3-a)+abs(3-b);
   printf("%d",y);

  return 0;
}
