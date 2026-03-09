#include <stdio.h>
int main(){
char kakarakter='c';
int tamsayi=23;
float f=12.12f;
long long bts=738346151723134726;
int * isaretci;
printf("karkater değeri:%c,karakter değişkeninin adresi:%u\n",kakarakter,&kakarakter);
printf("tam sayı değişkleninin değeri:%d,tam sayı değişkeninşin adresi:%u\n",tamsayi,&tamsayi);
printf("float değişkeninin değiri:%f,faloat değişkenin.in adresi:%u\n",f,&f);
printf("buyuk tam sayı değişkeninin değiri:%lld,büyük tam sayı değişkenin adresi:%u",bts,&bts);

isaretci=&tamsayi;
printf("sayı değişkeninin adresi:%d\n",&tamsayi);
printf("sayı değişkeninin içeriği:%d\n",tamsayi);

printf("işaretci değişkeninin aderesi:%d\n",&isaretci);
printf("isaretci değişkeninin içeriği:%d\n",isaretci);
printf("isaret değişkeninin isaret ettiği değer:%d\n",*isaretci);
return 0;

}