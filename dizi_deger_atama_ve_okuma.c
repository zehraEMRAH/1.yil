#include <stdio.h>
#include <stdlib.h>
#define ELEMAN_SAYISI 10

int main()
{
    int indeks,secim;
    double deger,dizi[ELEMAN_SAYISI];
    do{
        printf("1=diziye deger atama\n");
        printf("2=diziden deger okuma\n");
        printf("secim girin(cikmak icin -1 girin)=\n");
        scanf("%d",&secim);
        if(secim==-1)break;
        if(secim!=1 && secim!=2){
            printf("hatali secim\n\n");
            continue;
        }
        printf("indeks numarasi girin=\n");
        scanf("%d",&indeks);
        if(indeks<0 || indeks>ELEMAN_SAYISI-1){
            printf("boyle bir indeks yok\n\n");
            continue;
        }
        switch(secim){
       case 1: printf("deger kac olsun=\n");
            scanf("%lf",&deger);
            dizi[indeks]=deger;
            printf("islem basarili\n\n");
        break;
       default:printf("dizi[%d]=%.2lf\n\n",indeks,dizi[indeks]);


        }
    }while(secim!=-1);

    return 0;
}
