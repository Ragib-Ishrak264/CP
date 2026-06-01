#include<stdio.h>
int main()
{
     int n,m,count=0,i,j;
     char a[100][100];
     scanf("%d %d",&n,&m);
     for(i=0;i<n;i++)
     {
         if(i%2==0)
        {
         for(j=0;j<m;j++)

             {
                 printf("#");
             }
         }
        if(i%2==1&&i==(2*count)+4)
        {
         for(j=0;j<m;j++)
            {
                 if(j==m-1)
                 {
                     printf("#");
                 }
                 else
                 printf(".");
             }
             }
            if(i%2==1&&i==(4*count)+4)
            {
            for(j=0;j<m;j++)
            {
                 if(j==0)
                    printf("#");
                 else
                 printf(".");
             }
         }
         count++;
        }
         printf("\n");


         return 0;
     }



