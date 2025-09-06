#include <stdio.h>
#include <stdlib.h>

int main()
{



 int r=1,i=1,b,p;
   printf("entrer b et p :");
   scanf("%d%d",&b,&p);
   while (i<=p){

     r=r*b;
    i++;

   }
printf("%d",r);
    return 0;
    }
