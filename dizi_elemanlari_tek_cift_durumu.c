#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    printf("kac elemanli dizi istersiniz=\n");
    scanf("%d",&x);
    int dizi[x];
    printf("dizi elemanlarini girin=\n");
    for(int i=0;i<x;i++){
        scanf("%d",&dizi[i]);
    }
    printf("cift olan elemanlar\n");
    for(int j=0;j<x;j++){
        if(dizi[j]%2==0)
            printf("%d\t",dizi[j]);
    }
    printf("\ntek olan elemanlar\n");
    for(int j=0;j<x;j++){
        if(dizi[j]%2!=0)
            printf("%d\t",dizi[j]);
    }
    return 0;
}
