#include <stdio.h>
#include <stdlib.h>
int main (){
int sicilno, calismasaati;
float saatucreti;
float maas;
printf(" Sicil no giriniz: \n");
scanf("%d" , &sicilno);
printf("calisma saati giriniz: \n");
scanf("%d" , &calismasaati);
printf("saat ucreti giriniz: \n");
scanf("%f" , &saatucreti);
maas=calismasaati*saatucreti;
printf("Sicil nosu %d olan calisanin maasi: %.3f TL dir. \n" , sicilno , maas);
return 0;



}