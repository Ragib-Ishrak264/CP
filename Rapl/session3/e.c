#include<stdio.h>
int main()
{
    int n,i,count=0;
    char a[10000];
    scanf("%d",&n);
    scanf("%s",a);

    for(i=0;i<n-1;i++)
    {
        if(a[i]==a[i+1])
            count++;
        else
            break;
    }
    printf("%d\n",count);
    return 0;
}
