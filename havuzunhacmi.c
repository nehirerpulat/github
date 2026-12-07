#include <stdio.h>
#include <stdlib.h>
int main() {
float en, boy, yukseklik;
float hacim;
printf("Havuzun enini giriniz: \n");
scanf("%f" , &en);
printf("Havuzun boyunu giriniz: \n");
scanf("%f" , &boy);
printf("Havuzun yuksekligini giriniz: \n");
scanf("%f" , &yukseklik);
hacim=en*boy*yukseklik;
printf("\n Havuz %6.2f metreku4p su alabilir. \n" , hacim);
return 0;
}