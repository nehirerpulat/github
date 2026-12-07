#include <stdio.h>
#include <stdlib.h>
int main(){
int plakakodu;
printf("ilin plaka kodunu giriniz: \n");
scanf("%d" , &plakakodu);
switch (plakakodu) {
case 6:
printf("ANKARA\n");
break;
case 34:
printf("İSTANBUL\n");
break;
case 16:
printf("BURSA\n");
break;
default:
printf("TANIMSIZ PLAKA KODU\n");
}
return 0;
}