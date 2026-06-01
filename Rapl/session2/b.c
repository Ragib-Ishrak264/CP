#include<stdio.h>
#include<math.h>
int main()
{
    double a,b,c,d,e,f;
    scanf("%lf %lf %lf %lf",&a,&b,&c,&d);
    e = b*log10(a);
    f =d*log10(c);
    if(e>f)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}
