#include <stdio.h>
#include <stdlib.h>
int main(){
float x, y;
float toplam=0, cikarma=0, carpma=0, bolme=0;
printf("Birinci Sayiyi giriniz: \n");
scanf("%f" , &x);
printf("İkinci Sayiyi giriniz: \n");
scanf("%f" , &y);
toplam=x+y;
printf("toplam: %.2f\n" , toplam);
cikarma=x-y;
printf("cikarma: %.2f\n" , cikarma);
carpma=x*y;
printf("carpma: %.4f\n" , carpma);
toplam=x/y;
printf("bolme: %.6f\n" , bolme);

return 0;



}