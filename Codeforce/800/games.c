#include<stdio.h>
struct teams
{
   int home,away;
};
int main()
{
    struct teams s[100];
    int n,i,j,count=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d %d",&s[i].home,&s[i].away);
    }

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
            if(j!=i)
        {
            if(s[i].home==s[j].away)
            {
                count++;
            }
        }
    }
    printf("%d",count);
    return 0;
}
