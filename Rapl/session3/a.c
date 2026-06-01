#include<stdio.h>
int main()
{
    int a,b,i=0;
    scanf("%d %d",&a,&b);
    for (;;)
    {
        a=a*3;
        b=b*2;
        i++;
        if(a>b)break;
    }
    printf("%d",i);
    return 0;
}
