#include<stdio.h>
int main()
{
    char s[100];
    char one[100],two[100],three[100];
    scanf("%s",s);
    int i,o=0,t=0,th=0;
    for(i=0;s[i]!='\0';i++) // for running through every digit.
    {
        if(s[i]=='1')
        {
            if(o>0)
            {
                one[o++]='+';
            }
            one[o++]='1';
        }

        if(s[i]=='2')
        {
            two[t++]='+';
            two[t++]='2';
        }
        if(s[i]=='3')
        {
            three[th++]='+';
            three[th++]='3';
        }
    }
    one[o]='\0';
    two[t]='\0';
    three[th]='\0';




    return 0;
}
