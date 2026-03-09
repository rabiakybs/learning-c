#include <stdio.h>

int main() {
   int sayi1,sayi2;
   int toplam ,fark,carpim,mod;
   float bolum;
   printf("2 sayı giriniz");
   scanf("%d%d",&sayi1,&sayi2);

   toplam=sayi1+sayi2;
   fark=sayi1-sayi2;
   carpim=sayi1*sayi2;
   bolum=(float)sayi1/sayi2;
   mod=sayi1%sayi2;

   printf("toplam=%d\n",toplam);
   printf("fark=%d\n",fark);
   printf("carpım=%d\n",carpim);
   printf("bölüm=%f\n",bolum);
   printf("mod=%d",mod);
}