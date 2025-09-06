#include <stdio.h>
#include <stdlib.h>

int main()
{
  int l,i,j,w;
  printf("entrer l :");
  scanf("%d",&l);
  for (i=1;i<=l;i++){
        for (w=l-i;w>=1;w--)
         printf(" ");

    for (j=1;j<=(2*i - 1);j++){
         printf("*");
    }
       printf("\n");
  }


  return 0;
}
