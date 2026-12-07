#include <stdio.h>
#include <stdlib.h>
int main (){
int gizlisayi = 7;
int tahmin;
printf(" 1 ile 10 arasi bir sayi tahmin edin: \n");
scanf("%d" , &tahmin);
if(tahmin == gizlisayi)
printf("DOGRU SAYİ GİRDİNİZ: \n");
else if(tahmin < gizlisayi)
printf("Giridiğiniz sayi kücüktür\n");
else 
printf("Girdiğiniz sayi büyüktür\n");
return 0;
}