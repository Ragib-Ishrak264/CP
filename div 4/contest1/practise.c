#include<stdio.h>
#include<string.h>
# define square(x)(x*x)
int main()
{
    /*int n=printf("CSE RUET\n");
    printf("n=%d\n",n);

    int a,b,c,m;
    m=scanf("%d %d %d",&a,&b,&c);
    printf("%d\n",m);

    int y=square(5+1);
    printf("%d\n",y);*/

    //int n1=strcmpi("RUET","ruet\n");
    //printf("%d\n",n1);

    union abc
    {
            int a;
            char cha;
    }var;
    var.cha='A';
    printf("%d\n",var.a);
    int *ptr1=&var.a;char *ptr2=&var.cha;
    union abc *p=&var;
    printf("%d %d\n",p->a,p->cha);
    printf("%d %d\n",ptr1,ptr2);

    return 0;
}
