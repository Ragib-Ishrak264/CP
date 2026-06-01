#include<stdio.h>
#include<string.h>
int main()
{
    char s[110],s1[100],s2[100],s3[100];
    int i,j1,j2,j3;
    j1=j2=j3=0;
    gets(s);
    for(i=0;i<strlen(s);i++)
    {
        if(s[i]=='1')
        {
            s1[j1]=s[i];
            j1++;
            s1[j1]='+';
            j1++;
        }
        if(s[i]=='2')
        {
            s2[j2]=s[i];
            j2++;
            s2[j2]='+';
            j2++;
        }
        if(s[i]=='3')
        {s3[j3]=s[i];
            j3++;
            s3[j3]='+';
            j3++;
        }
    }
    s1[j1]='\0';
    s2[j2]='\0';
    s3[j3]='\0';
    if(strlen(s1)>0&&strlen(s2)>0&&strlen(s3)>0)
    {
        strcat(s1,s2);
        strcat(s1,s3);
    }
    if(s1[strlen(s1)-1]=='+')
        s1[strlen(s1)-1]='\0';
puts(s1);
    return 0;
}