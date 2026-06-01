#include<stdio.h>
#include<string.h>
int main()
{
    int n,s=0,i;
    char shape[100];
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%s",shape);
        if(!strcmp(shape,"Tetrahedron"))
        s+=4;
        if(!strcmp(shape,"Cube"))
        s+=6;
        if(!strcmp(shape,"Octahedron"))
        s+=8;
        if(!strcmp(shape,"Dodecahedron"))
        s+=12;
        if(!strcmp(shape,"Icosahedron"))
        s+=20;
    }
    printf("%d",s);


    return 0;
}
