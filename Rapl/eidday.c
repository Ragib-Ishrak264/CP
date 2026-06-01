// Petya and string

#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch1[100],ch2[100];
    int sum1=0,sum2=0;
    scanf("%s %s",ch1,ch2);

    for(int i=0; ch1[i]!='\0';i++)
    { ch1[i]=toupper(ch1[i]);
      ch2[i]=toupper(ch2[i]);
    if(ch1[i]>ch2[i])
        {printf("1");
        return 0;}
    else if(ch1[i]<ch2[i])
        {printf("-1");
        return 0;}

    }

printf("0");






    return 0;
}

