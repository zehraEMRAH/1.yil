#include <stdio.h>
#include <stdlib.h>

int main()
{
      int n;
      double a,b,c;
      printf("diziniz kac elemanli olsun=\n");
      scanf("%d",&n);
      printf("uygulamak istediginiz parabolu yaziniz(x^2'li terimin katsayisi/x'li terimin katsayisi/sabit terim)=\n");
      scanf("%lf/%lf/%lf",&a,&b,&c);
      double dizi[n];

      for(int i=0;i<n;i++){
        dizi[i]=(i*i*a)+(i*b)+c;
        printf("f(%d)=%.2lf\n",i,dizi[i]);
      }
   return 0;
}
