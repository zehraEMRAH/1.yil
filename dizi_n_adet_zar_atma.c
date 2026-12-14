#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define EL_SAYISI 100

int main()
{
    int deger=0;
    int zar[7]={0,0,0,0,0,0,0};
    srand(time(NULL));
    for(int i=0;i<EL_SAYISI;i++){
     deger=rand()%6+1;
     zar[deger]++;
    }
    printf("zarin on yuzu kac geldi\n");
    for(int j=1;j<7;j++){
        printf("%d =%d defa geldi\n",j,zar[j]);
    }
    return 0;
}
