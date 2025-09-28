#include <stdio.h>
#include <stdlib.h>

int main()
{
    int pgs,ig ,ce ,na ,cc;
     printf("Entrez l'ISBN par exemple :978-0-393-97950-3\n");
    scanf("%d-%d-%d-%d-%d",&pgs,&ig,&ce,&na,&cc);
    printf("Prefixe GS1 : %d\n",pgs);
    printf("Identifiant de groupe :%d\n",ig);
    printf("Code de l'editeur :%d\n",ce);
    printf("Numero d'article :%d\n",na);
    printf("Chiffre de controle :%d",cc);



    return 0;
}
