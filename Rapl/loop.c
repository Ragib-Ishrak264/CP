#include <stdio.h>
int main()
{
    int fact,num,i,flag=0;
    scanf("%d",&num);
    if(num<=1)
    {
        printf("%d is not prime",num);
      return 0;
    }

    for(i=2;i<num;i++)
    {
        if(num%i==0)
            {
                flag=1;
                break;


            }

    }

    if(flag==0)
        printf("%d is prime",num);
    else
        printf("%d is not prime",num);
    return 0;
}
