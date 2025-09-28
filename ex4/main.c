#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,n,p;
    do {
            printf("Entrez une note numerique :");
            scanf("%d",&i);
    }while (i<0 || i>100);
    if (i>=0 && i<=59)
        p=1;
    else if (i>59 && i<=69)
        p=2;
    else if (i>=70 && i<=79)
        p=3;
    else if (i>=80 && i<=89)
        p=4;
    else
        p=5;
    switch (p){
        case 1 : printf("Note litterale :F");
                break;
        case 2 : printf("Note litterale :D");
                break;
        case 3 : printf("Note litterale :C");
                break;
        case 4 : printf("Note litterale :B");
                break;
        case 5 : printf("Note litterale :A");
                break;
    }


    return 0;
}
