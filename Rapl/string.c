#include<stdio.h>
#include<string.h>
int main()
{
    char s[100],t[100];
    gets(s);
    gets(t);
    printf("%d %d\n",strlen(s),strlen(t));
    printf("%s %s",s,t);
    return 0;

}
