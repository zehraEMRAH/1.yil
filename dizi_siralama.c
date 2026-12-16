#include <stdio.h>
#include <stdlib.h>
void siralama();
void siralamaYazdir();
void BKsiralamaYazdir();
int dizi[10];
int x=0;

int main()
{
    printf(" 10 dizi elemani girin=\n");
    for(int i=0;i<10;i++){
        scanf("%d",&dizi[i]);
    }
    printf("girdiginiz dizi\n");
    siralamaYazdir();
    printf("kucukten buyuge siralanisi=\n");
    siralama();
    siralamaYazdir();
    printf("buyukten kucuge siralama=\n");
    BKsiralamaYazdir();
  
   return 0;
}
void siralama(){
  for(int i=0;i<10;i++){
    for(int j=i+1;j<10;j++){
        if(dizi[i]>dizi[j]){
          x=dizi[i];
          dizi[i]=dizi[j];
          dizi[j]=x;
        }
    }
  }
}
void siralamaYazdir(){
  for(int i=0;i<10;i++){
    printf("%d\t",dizi[i]);
  }
  printf("\n\n");
}
void BKsiralamaYazdir(){
  for(int i=9;i>=0;i--){
    printf("%d\t",dizi[i]);
  }
  printf("\n\n");
}

