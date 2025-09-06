#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nombre, reste, original, inverse = 0;

    printf("Entrez un entier : ");
    scanf("%d", &nombre);

    original = nombre;

    while (nombre != 0) {
        reste = nombre % 10;
        inverse = inverse * 10 + reste;
        nombre = nombre / 10;
    }


    printf("L'inverse de %d est %d\n", original, inverse);




    return 0;
}
