#include<stdio.h>
int main()
{
    char s[1000];
    int i,j,count=0,index,seen[26]={0};
    gets(s);
    for(i=0;s[i]!=0;i++)
    {
        if(s[i]>='a'&&s[i]<='z')
        {
           index=s[i]-'a';
           if(!seen[index])
           {
               seen[index]=1;
               count++;

           }
        }
    }
    printf("%d",count);
    return 0;
}
