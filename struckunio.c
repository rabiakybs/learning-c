#include <stdio.h>
#include <string.h>

struct personelbilgi{
    int yas;
    float maas;
    char isim[30];
    char cinsiyet[8];
};
union veri{// tek bir bilgiye ulaşılabiliyor hafızada daha az yer kaplıyor
    int i;
    float f;
    char str[20];
};
enum seviyeler{
dusuk=12,//0 12
orta,//1 13
yuksek//2 14
};


int main(){
 struct personelbilgi p;
 strcpy(p.isim,"ahmet");
 strcpy(p.cinsiyet,"erkek");
 p.maas=200;
 p.yas=20;
struct personelbilgi p1={33,8000,"ayşe","kadin"};
printf("personel adi:%s\n",p1.isim);
printf("personel cinsiyet:%s\n",p1.cinsiyet);
printf("personel yaş:%d\n",p1.yas);
printf("personel maas:%lf\n",p1.maas);
struct personelbilgi kopya;
kopya =p1;

union veri veri;// en son eriştiğin bilgiyi geçerli sayar
veri.i=10;
veri.f=20.20;
strcpy(veri.str,"kurs");

enum seviyeler odaisi=dusuk;
printf("oda ısı=%d\n",odaisi);
odaisi=orta;
printf("oda ısı=%d\n",odaisi);
odaisi =yuksek;
printf("oda ısı=%d\n",odaisi);
}
