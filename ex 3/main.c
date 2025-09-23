#include <stdio.h>
#include <stdlib.h>

int main()
{
    const float pi=3.14 ;
    float v ;
    int r ;
    printf("veuillez entrer le rayon :");
    scanf("%d",&r);
    v = (4*pi*r*r*r)/3;
    printf("le volume d'une sphere de %.2d metres de rayon est: %.2f ",r,v);


    return 0;
}
