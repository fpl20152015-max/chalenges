#include <stdio.h>
#include <stdlib.h>

int main()
{
    int j1,j2,m1,m2,a1,a2;
    printf("entrer le premiere date (mm/jj/aa):");
    scanf("%d/%d/%d",&m1,&j1,&a1);
    printf("Entrez la deuxieme date (mm/jj/aa):");
    scanf("%d/%d/%d",&m2,&j2,&a2);
    if (a1<a2 || m1<m2 || j1<j2)
        printf("%d/%d/%d est plus tot que%d/%d/%d",m1,j1,a1,m2,j2,a2);
    else
        printf("%d/%d/%d est plus tot que%d/%d/%d",m2,j2,a2,m1,j1,a1);


    return 0;
}
