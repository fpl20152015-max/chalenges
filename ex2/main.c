#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,m,p;
    printf("Entrez un nombre à deux chiffres:");
    scanf("%d",&n);
    m=n%10;
    m=m*10;
    p=n/10;
    printf("%d",m+p);

    return 0;
}
