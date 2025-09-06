#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
   int i, n, f;
   printf("entrer un nombre n:");
   scanf("%d",&n);
   for (i=1;i<=sqrt(n);i++){
    if (n%i==0){
      printf(" %d ",i);

  if(i !=n/i){

    printf( " %d \n",n/i);
  }

    }



}


    return 0;
}
