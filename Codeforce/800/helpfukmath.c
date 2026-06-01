#include<stdio.h>
#include<string.h>
int main()
{
    char s[500],s1[100]="",s2[100],s3[100];
    int i,count1=0,count2=0,count3=0,j1,j2,j3;
    fgets(s,sizeof(s),stdin);
    for(i=0;i<strlen(s);i++)
    {
        if(s[i]=='1')count1++;
        if(s[i]=='2')count2++;
        if(s[i]=='3')count3++;

    }
    for(j1=0;j1<=(2*count1)-1;j1++)
    {
        if(j1%2==0)
            s1[j1]='1';
        else
            s1[j1]='+';
    }
    s1[j1]='\0';
    for(j2=0;j2<=(2*count2)-1;j2++)
    {
        if(j2%2==0)
            s2[j2]='2';
        else
            s2[j2]='+';
    }
     s2[j2]='\0';
    for(j3=0;j3<(2*count3)-1;j3++)
    {
        if(j3%2==0)
            s3[j3]='3';
        else
            s3[j3]='+';
    }
     s3[j3]='\0';

     strcat(s1,s2);
     strcat(s1,s3);
     fputs(s1,stdout);

    return 0;
}
