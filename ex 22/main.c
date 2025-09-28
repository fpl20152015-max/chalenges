#include <stdio.h>
#include <stdlib.h>

int main()
{
    int depart[]={480,583,679,767,840,945,1140,1305};
    int arrivee[]={616,712,811,900,968,1075,1280,1438};
    int m,h,i;
    int M,N ,MAX, deferenc;
    do {
        printf("Entrez une heure sous forme de (24h00) :");
        scanf("%dh%d",&h,&m);
        }while (h<0 || h>24 || m>60 || m<0);
    M=h*60+m;
    MAX=24*60;
    for (i=0 ; i<8 ; i++){
        deferenc=M-depart[i];
       if ( deferenc<0)
        deferenc=-deferenc;
       if(deferenc<MAX){
        MAX=deferenc;
        N=i;
        }
       }
    int hd=depart[N]/60;
    int md=depart[N]%60;
    int ha=arrivee[N]/60;
    int ma=arrivee[N]%60;
    printf("L'heure de depart la plus proche est: %dh%d\n ",hd,md);
    printf("L'heure d'arrivee la plus proche est: %dh%d ",ha,ma);






    return 0;
}
