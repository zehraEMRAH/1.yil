#include <stdio.h>

int main()
{
    int dizi4[2][3][2][3]={
                           {{{1,2,3},{4,5,6}} ,{{7,8,9},{10,11,12}} ,{{13,14,15},{16,17,18}}},
                           {{{19,20,21},{22,23,24}} ,{{25,26,27},{28,29,30}} ,{{31,32,33},{34,35,36}}}
                           };
            for(int b=0;b<2;b++){
                printf("****%d.BOYUT****\n",b+1);
                for(int k=0;k<3;k++){
                    printf("----%d. katman\n",k+1);
                    for(int i=0;i<2;i++){
                        for(int j=0;j<3;j++){
                            printf("%d\t",dizi4[b][k][i][j]);
                        }
                        printf("\n");
                    }
                    printf("\n");
                }
                printf("\n");
            }
    return 0;
}
