#include<stdio.h>
int main()
{
    int a[100],n,i,maxi,mini,max,min,t;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    max=a[0];
    min=a[0];
    for(i=0;i<n;i++)
    {
       max=(max>a[i])?max:a[i];
       min=(min<a[i])?min:a[i];
    }
    for(i=0;i<n;i++)
    {
        if(max==a[i])
        {
            maxi=i;
            break;
        }

    }
    for(i=0;i<n;i++)
    {
        if(min==a[i])
        {
            mini=i;

        }
    }


    if(maxi<mini)
        t=maxi+(n-1-mini);
    else
        t=maxi+(n-1-mini)-1;

    printf("\n%d %d\n",max,min);
    printf("%d %d\n",maxi,mini);
    printf("%d",t);

    return 0;
}
