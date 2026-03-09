#include <stdio.h>
void degerarttır(int k){
    /*normalde i degerini aout tanımlasak yada tanımlamasak her çağırıldığında
    i =k olur ama static olduğunda değişken devem eder ve her seferinde üstüne 
    k degeri eklenir */
    static i=0;
    printf("%d",i);
    i+=k;


};
  int x=10;
  int y=50;
int main(){
    /*
    auto aksi belirtilmediği sürece
     tüm değerlerin tutulduğu yernormal bellek

     extern normal bellek global

     static yerel değerlre normal değer

     register yerel registerlerde tutulur hızlı erişim sağlar
      büyük veriler saklanmamlıdır
    */

    degerarttır(3);
    degerarttır(3);
    degerarttır(3);


    extern int y;//extern olarak tanımlanmazsa 0 değeri alır
    /*normlade yerel değişkenler globelleri ezer ama extern edildiğinde global 
    değişken ezer*/

    printf("%d",y);
    


    /*
    restrict kodun daha optimize ve daha hızlı çalışmasını sağlar
    volatile güncel değere erişimi kolaylaştırırı her erişimde değer ontrolü sağlar
    */

   
} 