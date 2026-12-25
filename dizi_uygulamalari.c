#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 6
int dizi[SIZE];
int rastgeleSayi();
void yazdir();
void ElemanTanimla();
void KBsirala();

int main()
{
    srand(time(NULL));
    ElemanTanimla();
    printf("dizi elemanlari=\n");
    yazdir();
    printf("\n");
    KBsirala();
    yazdir();

    return 0;
}
int rastgeleSayi(){
 return rand()%55+1;
}
void ElemanTanimla(){

    for(int i=0;i<SIZE;i++){
        dizi[i]=rastgeleSayi();

    }
}
void yazdir(){
  for(int i=0;i<SIZE;i++){
    printf("%d\t",dizi[i]);
  }

}
void KBsirala(){
    int x;
    for(int i=0;i<SIZE;i++){
        for(int j=i+1;j<SIZE;j++){
            if(dizi[i]>dizi[j]){
                x=dizi[i];
                dizi[i]=dizi[j];
                dizi[j]=x;
            }
        }
    }
}


