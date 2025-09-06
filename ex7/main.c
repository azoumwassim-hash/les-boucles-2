#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,n,s,a=0,b=1;
    printf("entrer un nombre n :");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        s=a+b;
        a=b;
        b=s;
        printf("%d\n",a);

    }
    return 0;
}
