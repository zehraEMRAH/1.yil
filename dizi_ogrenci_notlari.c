#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x,enBuyuk,enKucuk,EBindeksi,EKindeksi;
    printf("ogrenci sayisi girin=\n");
    scanf("%d",&x);
    int ogrenciNot[x];
    int ogrenciNo[x];
    printf("sinaviniz kac uzerinden degerlendirilecek=\n");
    scanf("%d",&enKucuk);
    printf("ogrenci no ve ogrenci notu girin=\n");
    for(int i=0;i<x;i++){
        scanf("%d %d",&ogrenciNo[i],&ogrenciNot[i]);
    }
    for(int i=0;i<x;i++){
        if(ogrenciNot[i]<enKucuk){
            enKucuk=ogrenciNot[i];
            EKindeksi=i;
        }
        if(ogrenciNot[i]>enBuyuk){
            enBuyuk=ogrenciNot[i];
            EBindeksi=i;
        }
    }
    printf("En yuksek not/Alan ogrenci=%d/%d\n",enBuyuk,ogrenciNo[EBindeksi]);
    printf("En dusuk not/Alan ogrenci=%d/%d\n",enKucuk,ogrenciNo[EKindeksi]);
    return 0;
}
