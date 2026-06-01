#include<stdio.h>
#include<string.h>
int main()
{

    char one[100];
    char two[100];
    scanf("%s %s",&one,&two);
    int length1 = strlen(one);
    int length2 = strlen(two);
    printf("%d",length1-length2);
    return 0;
}
