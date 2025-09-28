#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,r,A,B,c,d,e;
    printf("Entrez une fraction :");
    scanf("%d/%d",&a,&b);
    A=a;
    B=b;
    if (a<b){
            e=a;
            a=b;
            b=e;
        }

    while (b!=0){
        r=a%b;
        a=b;
        b=r;
    }
    c=A/a;
    d=B/a;
    printf("Sous sa forme la plus simple :%d/%d",c,d);



    return 0;
}
