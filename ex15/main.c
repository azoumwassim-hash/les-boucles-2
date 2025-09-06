#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i,f=1;
    printf("entrer n :");
    scanf("%d",&n);
    if(n==0)
        printf("1");
    else{
        for(i=1;i<=n;i++){
        f=f*i;


    }
     printf("%d",f);

    }


    return 0;
}
