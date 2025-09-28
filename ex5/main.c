#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,c,r ;
        printf("Entrez deux entiers :");
        scanf("%d%d",&a,&b);



        if (a<b){
            c=a;
            a=b;
            b=c;
        }
        while (b != 0){
            r=a%b;
            a=b;
            b=r;
        }
        printf("Le plus grand commun diviseur est :%d",a);

    return 0;
}
