#include <stdio.h>
#include <stdbool.h>
int main(){
bool a=false;
bool b=true;
printf("%d\n",a);
printf("%d\n",b);
printf("%d\n",12==9);

int s1,s2;
printf("2 sayı giriniz:\n ");
scanf("%d%d",&s1,&s2);
if(s1<s2){
    printf("%d daha büyüktür:",s1);
}else if (s1==s2){
    printf("iki sayı eşit");
}else
{
    printf("%d daha büyüktür.",s2);
}

int gun;
printf("gün numarası giriniz");
scanf("%d",&gun);

switch (gun)
{
case 1:
    printf("pazartesi");
    break;
case 2:
    printf("salı");
    break;
case 3:
    printf("crmba");
    break;
case 4:
    printf("pers");
    break;
case 5:
    printf("cuma");
    break;
case 6:
    printf("cmt");
    break;
case 7:
    printf("pazar");
    break;
default:
printf("gecersiz");
    break;
}

switch (gun)// == < gibi koşullu ifadeler de yazılabilir
{
case 1:
case 2:
case 3:
case 4:
case 5:
    printf("hafta içi");
    break;
case 6:   
case 7:
    printf("hafta sonu");
    break;

default:
    break;
}
    return 0;
}