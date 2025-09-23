#include <stdio.h>
#include <stdlib.h>

int main()
{
    float mantan ;

    printf("veuillez entrer le mantant:");
    scanf("%f",&mantan);
    mantan=mantan+mantan*0.05 ;
    printf("le mantan avec tax est %.2f :",mantan);
    return 0;
}
