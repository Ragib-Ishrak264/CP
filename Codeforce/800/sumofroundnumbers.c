#include<stdio.h>
#include<math.h>
struct roundnumb
{
    int  split[100],count;
};
int main()
{
    long long t,i,n[10000],j;
    struct roundnumb s[10000];
    printf("Enter test case number:");
    scanf("%lld",&t);
    for(i=0;i<t;i++)
    {
        scanf("%lld",&n[i]);
    }

    for(i=0;i<t;i++)
    {
        s[i].count=0;
        while(n[i])
        {

            if(n[i]%10!=0)
            {
                s[i].count++;
                s[i].split[s[i].count-1]=n[i]*pow(10,s[i].count-1);
            }
            n[i]=n[i]/10;
        }
        printf("%d\n",s[i].count);
        for(j=0;j<s[i].count;j++)
        {
            printf("%d ",s[i].split[j]);
        }
        printf("\n");
    }
    return 0;
}
