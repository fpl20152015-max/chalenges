#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x,p ;
    printf("veullez entrer la valeur de x:");
    scanf("%d",&x);
    p=3*x*x*x*x*x+2*x*x*x*x-5*x*x*x-x*x+7*x-6;
    printf("la valeur de p(x) est :%d",p);
    return 0;
}
