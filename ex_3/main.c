#include <stdio.h>
#include <stdlib.h>

int main()
{
   int n,i,j,np;

printf("Entrez un entier n : ");
scanf("%d", &n);

printf("Nombres premiers de 1 a %d :\n", n);

    for ( i= 2; i<= n; i++) {
         np = 1;

        for ( j = 2; j < i; j++) {
            if (i % j == 0) {
                np = 0;
                break;
            }
        }

        if (np) {
            printf("%d\n", i);
        }
    }




    return 0;
}
