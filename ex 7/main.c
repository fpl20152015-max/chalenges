#include <stdio.h>
#include <stdlib.h>

int main()
{
    float montan ;
    int nb20 , nb10 , nb5 , nb1 ;
    printf("entrer un mantan de dollars :");
    scanf("%f",&montan);
    nb20=montan/20;
    nb10=(montan-nb20*20)/10;
    nb5=(montan-nb20*20-nb10*10)/5;
    nb1=montan-nb20*20-nb10*10-nb5;
    printf("billets de 20$ : %d\n",nb20);
    printf("billets de 10$ : %d\n",nb10);
    printf("billets de 5$ : %d\n",nb5);
    printf("billets de 1$ : %d",nb1);

    return 0;
}
