#include <stdio.h>
#include <math.h>
#define M_PI 3.141592653589793
float cembercap(float yarıcap);
float cembercevre(float yarıcap);
float dairealan(float yarıcap);

int main(){
    float yarıcap,cap,cevre,alan;

    printf("cemberi yarı çapını giriniz:");
    scanf("%d",&yarıcap);

    cap=cembercap(yarıcap);
    cevre=cembercevre(yarıcap);
    alan=dairealan(yarıcap);
    return 0;
}
float cembercap(float yarıcap){
    return 2*yarıcap;
}
float cembercevre(float yarıcap){
    return 2*M_PI*yarıcap;
}
float dairealan(float yarıcap){
    return M_PI*pow(yarıcap,2);
}