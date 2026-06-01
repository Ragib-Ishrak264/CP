#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int i=1;
    for(;;)
    {
        printf("%d\n",i);
        i++;
        if(i>n) break;
    }

    return 0;
}
