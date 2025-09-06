#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,n,r=1,t=0;
    printf("entrer n :");
    scanf("%d",&n);
    for(i=1;i<=10;i++){

       r=n*i;
printf("%d * %d= %d \n",n,i,r)  ;

t=t+r;


    }

printf("la somme est %d",t);
}
