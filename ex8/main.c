#include <stdio.h>
#include <stdlib.h>

int main()
{
    float montant, ti, pm , pp ;
    printf("veullez entrer le montan :");
    scanf("%f",&montant);
    printf("veullez entrer le taux d'interet :");
    scanf("%f",&ti);
    printf("veullez entrer le paiment mensuel :");
    scanf("%f",&pm);
    ti=ti/100;
    ti=ti/12;
    pp = montant+montant*ti-pm;
    printf("le montant de pret est: %f\n",montant);
    printf("le taux d'interet est: %f\n",ti);
    printf("le paiement mensuel est: %f\n",pm);
    printf("Solde restant apres le premier paiement:%.2f\n",pp);
    pp = pp + pp*ti-pm;
    printf("Solde restant apres le deuxieme paiement:%.2f\n",pp);
    pp = pp+pp*ti-pm;
    printf("Solde restant apres le troisieme paiement:%.2f\n",pp);
    return 0;
}
