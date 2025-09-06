#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i,s;
    printf("entrer n :");
    scanf("%d",&n);
    for (i=10;i>0;i--){


         s=n*i;
       printf("%d * %d= %d \n",n,i,s);
    }




    return 0;
}
